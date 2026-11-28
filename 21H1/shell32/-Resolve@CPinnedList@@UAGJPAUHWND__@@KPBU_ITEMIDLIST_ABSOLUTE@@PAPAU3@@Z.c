/*
 * XREFs of ?Resolve@CPinnedList@@UAGJPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@@Z @ 0x69C3A5A0
 * Callers:
 *     ?Resolve@CPinnedList@@W3AGJPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@@Z @ 0x699AD6D0 (-Resolve@CPinnedList@@W3AGJPAUHWND__@@KPBU_ITEMIDLIST_ABSOLUTE@@PAPAU3@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CPinList@@QAE@XZ @ 0x698C4FD3 (--1CPinList@@QAE@XZ.c)
 *     ?Load@CPinList@@QAEJPAVCPinnedList@@@Z @ 0x698C5027 (-Load@CPinList@@QAEJPAVCPinnedList@@@Z.c)
 *     _SHLogILFromFSIL@4 @ 0x69921730 (_SHLogILFromFSIL@4.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z @ 0x6999F471 (-FindPidlOrAppID@CPinList@@QAEPAVPINENTRY@@PBU_ITEMIDLIST_ABSOLUTE@@_NPAH@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?LoadShellLink@CPinList@@QAEJPAVPINENTRY@@PAPAUIShellLinkW@@@Z @ 0x69C39D94 (-LoadShellLink@CPinList@@QAEJPAVPINENTRY@@PAPAUIShellLinkW@@@Z.c)
 *     ?Save@CPinList@@QAEJPAVCPinnedList@@@Z @ 0x69C3A75C (-Save@CPinList@@QAEJPAVCPinnedList@@@Z.c)
 *     _CacheAppIDInIDList @ 0x69C3B3CD (_CacheAppIDInIDList.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69C3B7EE (-_DoNotifyPinListChange@CPinnedList@@IAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 */

int __stdcall CPinnedList::Resolve(
        CPinnedList *this,
        HWND a2,
        unsigned int a3,
        ITEMIDLIST *pidl2,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  ITEMIDLIST *v5; // ebx
  char *v6; // ecx
  unsigned int v8; // eax
  int v9; // edi
  const ITEMIDLIST **PidlOrAppID; // eax
  bool v11; // zf
  struct IShellLinkW *v12; // ebx
  int v13; // eax
  int v14; // eax
  bool v15; // sf
  unsigned __int16 *v16; // ecx
  void *pv; // [esp+10h] [ebp-34h]
  CPinnedList *v18; // [esp+14h] [ebp-30h]
  LPVOID *v19; // [esp+1Ch] [ebp-28h]
  unsigned int v20; // [esp+24h] [ebp-20h] BYREF
  struct IShellLinkW *v21; // [esp+28h] [ebp-1Ch] BYREF
  IStream *v22[6]; // [esp+2Ch] [ebp-18h] BYREF

  v5 = pidl2;
  v18 = (CPinnedList *)((char *)this - 8);
  *a5 = 0;
  if ( (*(int (__thiscall **)(char *))(*((_DWORD *)this - 2) + 56))((char *)this - 8) )
    return -2147024891;
  v8 = SHLogILFromFSIL(v6, (int)pidl2);
  pv = (void *)v8;
  if ( v8 )
    v5 = (ITEMIDLIST *)v8;
  v22[0] = 0;
  v22[1] = 0;
  v22[5] = 0;
  v9 = CPinList::Load(v22, (CPinnedList *)((char *)this - 8));
  if ( v9 >= 0 )
  {
    PidlOrAppID = CPinList::FindPidlOrAppID((HDSA *)v22, v5, 0, 0);
    v19 = (LPVOID *)PidlOrAppID;
    if ( PidlOrAppID )
    {
      v9 = CPinList::LoadShellLink((CPinList *)v22, (struct PINENTRY *)PidlOrAppID, &v21);
      v11 = v9 == 0;
      if ( v9 < 0 )
        goto LABEL_23;
      v12 = v21;
      v13 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellLinkW *, HWND, DWORD), struct IShellLinkW *, HWND, unsigned int))v21->lpVtbl->Resolve)(
              v21->lpVtbl->Resolve,
              v21,
              a2,
              a3);
      v9 = v13;
      if ( v13 )
      {
        if ( v13 >= 0 )
          v9 = -2147023673;
      }
      else
      {
        v9 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellLinkW *, const IID *const, void **), struct IShellLinkW *, GUID *, struct IShellLinkW **))v12->lpVtbl->QueryInterface)(
               v12->lpVtbl->QueryInterface,
               v12,
               &_GUID_00000109_0000_0000_c000_000000000046,
               &v21);
        if ( v9 >= 0 )
        {
          v9 = 1;
          if ( !((int (__thiscall *)(HRESULT (__stdcall *)(IShellLinkW *, LPITEMIDLIST *), struct IShellLinkW *))v21->lpVtbl->GetIDList)(
                  v21->lpVtbl->GetIDList,
                  v21) )
          {
            v14 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellLinkW *, LPITEMIDLIST *), struct IShellLinkW *, unsigned int *))v12->lpVtbl->GetIDList)(
                    v12->lpVtbl->GetIDList,
                    v12,
                    &v20);
            v9 = v14;
            v15 = v14 < 0;
            if ( v14 >= 0 )
            {
              if ( v14 )
              {
                v9 = -2147467259;
                v15 = 1;
              }
              if ( !v15 )
              {
                v9 = CacheAppIDInIDList(v20, &v20);
                if ( v9 >= 0 )
                {
                  CoTaskMemFree(*v19);
                  v16 = (unsigned __int16 *)v20;
                  *v19 = (LPVOID)v20;
                  v9 = SHILClone(a5, v16, (int)v19);
                }
              }
            }
          }
          ((void (__thiscall *)(ULONG (__stdcall *)(IShellLinkW *), struct IShellLinkW *))v21->lpVtbl->Release)(
            v21->lpVtbl->Release,
            v21);
        }
      }
      ((void (__thiscall *)(ULONG (__stdcall *)(IShellLinkW *), struct IShellLinkW *))v12->lpVtbl->Release)(
        v12->lpVtbl->Release,
        v12);
    }
    else
    {
      v9 = -2147023728;
    }
    v11 = v9 == 0;
LABEL_23:
    if ( v11 && CPinList::Save((CPinList *)v22, v18) >= 0 )
      CPinnedList::_DoNotifyPinListChange(v18, 0, 0);
  }
  CoTaskMemFree(pv);
  CPinList::~CPinList((CPinList *)v22);
  return v9;
}
