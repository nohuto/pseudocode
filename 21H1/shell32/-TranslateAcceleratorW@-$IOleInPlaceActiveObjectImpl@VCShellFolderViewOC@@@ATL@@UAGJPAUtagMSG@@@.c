/*
 * XREFs of ?TranslateAcceleratorW@?$IOleInPlaceActiveObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJPAUtagMSG@@@Z @ 0x69C821D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?InternalGetSite@CComControlBase@ATL@@QAEJABU_GUID@@PAPAX@Z @ 0x69C80B44 (-InternalGetSite@CComControlBase@ATL@@QAEJABU_GUID@@PAPAX@Z.c)
 */

BOOL __stdcall ATL::IOleInPlaceActiveObjectImpl<CShellFolderViewOC>::TranslateAcceleratorW(int a1, unsigned int a2)
{
  int Site; // ecx
  void *v3; // eax
  int v4; // edi
  BOOL v5; // ebx
  ATL::CComControlBase *v7; // [esp-8h] [ebp-2Ch]
  void *v8[5]; // [esp+10h] [ebp-14h] BYREF

  v8[0] = 0;
  v7 = (ATL::CComControlBase *)(a1 != 0 ? a1 - 152 + 32 : 32);
  Site = ATL::CComControlBase::InternalGetSite(v7, (const struct _GUID *)v7, v8);
  v3 = v8[0];
  if ( Site >= 0 )
  {
    if ( v8[0] )
    {
      v4 = GetKeyState(16) < 0;
      if ( GetKeyState(17) < 0 )
        v4 += 2;
      if ( GetKeyState(18) < 0 )
        v4 += 4;
      Site = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)v8[0] + 28))(
               *(_DWORD *)(*(_DWORD *)v8[0] + 28),
               v8[0],
               a2,
               v4);
      v3 = v8[0];
    }
    else
    {
      Site = 1;
    }
  }
  v8[4] = 0;
  v5 = Site != 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v5;
}
