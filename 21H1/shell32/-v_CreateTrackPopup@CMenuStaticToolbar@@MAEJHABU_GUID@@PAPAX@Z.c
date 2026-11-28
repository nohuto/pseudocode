/*
 * XREFs of ?v_CreateTrackPopup@CMenuStaticToolbar@@MAEJHABU_GUID@@PAPAX@Z @ 0x69CE7A60
 * Callers:
 *     <none>
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?Release@CBaseBar@@UAGKXZ @ 0x69CDC130 (-Release@CBaseBar@@UAGKXZ.c)
 *     ??0CTrackPopupBar@@QAE@PAXHPAUHMENU__@@PAUHWND__@@@Z @ 0x69CE9130 (--0CTrackPopupBar@@QAE@PAXHPAUHMENU__@@PAUHWND__@@@Z.c)
 *     ?QueryInterface@CTrackPopupBar@@UAGJABU_GUID@@PAPAX@Z @ 0x69CE9740 (-QueryInterface@CTrackPopupBar@@UAGJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CMenuStaticToolbar::v_CreateTrackPopup(
        CMenuStaticToolbar *this,
        unsigned int wParam,
        struct _GUID *wParam_4,
        void **ppv)
{
  int Interface; // ebx
  int v6; // eax
  int v7; // edi
  HANDLE ProcessHeap; // eax
  CTrackPopupBar *v9; // ecx
  CBaseBar *v10; // eax
  void *v12; // ecx
  __int128 v13; // [esp-8h] [ebp-24h]
  LPARAM v14; // [esp+0h] [ebp-1Ch]
  _BYTE v15[12]; // [esp+Ch] [ebp-10h] BYREF
  CBaseBar *v16; // [esp+18h] [ebp-4h]

  *ppv = 0;
  Interface = -2147024882;
  v6 = SendMessageW((HWND)*((_DWORD *)this + 2), 0x419u, wParam, v14);
  v7 = v6;
  if ( v6 >= 0 && GetSubMenu(*((HMENU *)this + 57), v6) )
  {
    DWORD1(v13) = 188;
    ProcessHeap = GetProcessHeap();
    v9 = (CTrackPopupBar *)HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)((char *)&v13 + 4));
    if ( !v9 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
      _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    v10 = CTrackPopupBar::CTrackPopupBar(
            v9,
            *(void **)(*(_DWORD *)(*((_DWORD *)this + 5) + 152) + 36),
            v7,
            *((HMENU *)this + 57),
            *((HWND *)this + 54));
    v16 = v10;
    if ( v10 )
    {
      Interface = CTrackPopupBar::QueryInterface(v10, wParam_4, ppv);
      if ( Interface >= 0 )
        IUnknown_SetSite(
          (IUnknown *)v16 + 19,
          *((_DWORD *)this + 5) != 0 ? (IUnknown *)(*((_DWORD *)this + 5) + 52) : 0);
      DWORD1(v13) = v7;
      LODWORD(v13) = *((_DWORD *)this + 57);
      PostMessageW(
        *(HWND *)(*(_DWORD *)(*((_DWORD *)this + 5) + 152) + 20),
        g_nMBAutomation,
        v13,
        *((LPARAM *)&v13 + 1));
      CBaseBar::Release(v16);
    }
  }
  return Interface;
}
