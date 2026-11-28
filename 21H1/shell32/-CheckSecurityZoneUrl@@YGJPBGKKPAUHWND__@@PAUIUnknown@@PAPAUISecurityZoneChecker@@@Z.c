/*
 * XREFs of ?CheckSecurityZoneUrl@@YGJPBGKKPAUHWND__@@PAUIUnknown@@PAPAUISecurityZoneChecker@@@Z @ 0x69A3CB8D
 * Callers:
 *     ?SHIsSafeToDrop@@YGHPAUIDataObject@@HPAUIUnknown@@PBG@Z @ 0x69A44AC9 (-SHIsSafeToDrop@@YGHPAUIDataObject@@HPAUIUnknown@@PBG@Z.c)
 *     ?_ZoneCheck@CDefView@@AAEJKK@Z @ 0x69A52205 (-_ZoneCheck@CDefView@@AAEJKK@Z.c)
 *     ?s_OpenLocation@COpenLocationTask@@SGKPAX@Z @ 0x69C9CBA0 (-s_OpenLocation@COpenLocationTask@@SGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetSecurityZoneChecker@@YGJPAPAUISecurityZoneChecker@@0@Z @ 0x69A4D250 (-_GetSecurityZoneChecker@@YGJPAPAUISecurityZoneChecker@@0@Z.c)
 */

void *__userpurge CheckSecurityZoneUrl@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5,
        HWND a6,
        struct IUnknown *a7,
        struct ISecurityZoneChecker **a8)
{
  void *SecurityZoneChecker; // eax
  void *v11; // esi
  void *v12; // eax
  struct ISecurityZoneChecker **v14; // [esp+0h] [ebp-30h]
  unsigned int v15; // [esp+0h] [ebp-30h]
  struct ISecurityZoneChecker **v16; // [esp+4h] [ebp-2Ch]
  const char *v17; // [esp+4h] [ebp-2Ch]
  int v18; // [esp+8h] [ebp-28h]
  void *v19[5]; // [esp+1Ch] [ebp-14h] BYREF

  v19[0] = 0;
  v19[4] = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v19);
  SecurityZoneChecker = (void *)_GetSecurityZoneChecker(v14, v16);
  v11 = SecurityZoneChecker;
  if ( (int)SecurityZoneChecker >= 0 )
  {
    v12 = (void *)(*(int (__thiscall **)(_DWORD, void *, int, int, const unsigned __int16 *, unsigned int, unsigned int, _DWORD))(*(_DWORD *)v19[0] + 12))(
                    *(_DWORD *)(*(_DWORD *)v19[0] + 12),
                    v19[0],
                    a2,
                    a1,
                    a3,
                    a4,
                    a5,
                    0);
    v11 = v12;
    if ( (int)v12 >= 0 )
      v11 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\securityzonehelpers.h",
        v12,
        v15,
        v17,
        v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\securityzonehelpers.h",
      SecurityZoneChecker,
      v15,
      v17,
      v18);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v19);
  return v11;
}
