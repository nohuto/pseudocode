/*
 * XREFs of ?s_CreateItemID@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SGJPBUTASKIDL@@PAUIPropertyStore@@PAPAU_ITEMID_CHILD@@PAUIMalloc@@@Z @ 0x69B84C1E
 * Callers:
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SGJI_NPBVCControlPanelItem@@PBUCONTROLPANELTASK@@1PAPAU_ITEMID_CHILD@@@Z @ 0x69B82C96 (-CreateAppletOrTaskPidl@CTasksFolder@@SGJI_NPBVCControlPanelItem@@PBUCONTROLPANELTASK@@1PAPAU_IT.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?s_Alloc@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CGPAUCHILDITEMID@1@KPAUIMalloc@@@Z @ 0x69AAACE1 (-s_Alloc@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CGPAUCHILDITEMID@1@KPAUIMalloc@@@Z.c)
 */

int __userpurge CItemIDFactory<TASKIDL,587303731>::s_CreateItemID@<eax>(
        _DWORD **a1@<edx>,
        const void *a2@<ecx>,
        int a3@<ebx>,
        _DWORD *a4,
        int a5)
{
  int v6; // ecx
  int v7; // edi
  _WORD *v8; // eax
  _WORD *v9; // ebx
  void *v10; // eax
  size_t v12; // [esp-8h] [ebp-28h]
  void *v13; // [esp+10h] [ebp-10h] BYREF
  void *Src; // [esp+14h] [ebp-Ch] BYREF
  size_t Size; // [esp+18h] [ebp-8h] BYREF

  Src = 0;
  *a4 = 0;
  v6 = 0;
  LODWORD(Size) = 0;
  if ( a1 )
  {
    v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
           **a1,
           a1,
           &_GUID_e318ad57_0aa0_450f_aca5_6fab7103d917,
           &v13);
    if ( v7 < 0 )
      return v7;
    v7 = (*(int (__thiscall **)(_DWORD, void *, void **, size_t *))(*(_DWORD *)v13 + 20))(
           *(_DWORD *)(*(_DWORD *)v13 + 20),
           v13,
           &Src,
           &Size);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    if ( v7 < 0 )
      return v7;
    v6 = Size;
  }
  HIDWORD(v12) = a3;
  v8 = CItemIDFactory<TASKIDL,587303731>::s_Alloc((char *)(v6 + 46));
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)(v8 + 3) = 587303731;
    v8[5] = Size;
    v8[6] = 36;
    if ( a2 )
      qmemcpy(v8 + 7, a2, 0x24u);
    v10 = Src;
    if ( Src )
    {
      LODWORD(v12) = Size;
      memcpy(v9 + 25, Src, v12);
      v10 = Src;
    }
    v7 = 0;
    *a4 = v9;
  }
  else
  {
    v10 = Src;
    v7 = -2147024882;
  }
  CoTaskMemFree(v10);
  return v7;
}
