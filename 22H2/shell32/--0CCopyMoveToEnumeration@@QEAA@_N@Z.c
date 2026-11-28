/*
 * XREFs of ??0CCopyMoveToEnumeration@@QEAA@_N@Z @ 0x1804DFA20
 * Callers:
 *     ?CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z @ 0x1804E01A0 (-CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x1804E16F0 (-Refresh@CAutoDestItemsList@@QEAAJAEBV-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@.c)
 */

// Hidden C++ exception states: #wind=3
CCopyMoveToEnumeration *__fastcall CCopyMoveToEnumeration::CCopyMoveToEnumeration(
        CCopyMoveToEnumeration *this,
        char a2)
{
  char *v3; // rcx
  _QWORD v5[13]; // [rsp+38h] [rbp-80h] BYREF
  _QWORD *v6; // [rsp+A0h] [rbp-18h]

  *(_QWORD *)this = &CCopyMoveToEnumeration::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_BYTE *)this + 12) = a2;
  v3 = (char *)this + 16;
  *(_QWORD *)v3 = &CAutoDestItemsList::`vftable';
  *((_DWORD *)v3 + 2) = 0;
  *((_QWORD *)v3 + 2) = 0LL;
  *((_DWORD *)v3 + 6) = 0;
  *((_DWORD *)v3 + 7) = 50;
  *((_DWORD *)this + 12) = 0;
  v5[0] = &wistd::__function::__func<_lambda_20eecb604df784c60c19f475770bc2ab_,long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::`vftable';
  v5[1] = v3;
  v6 = v5;
  CAutoDestItemsList::Refresh((CAutoDestItemsList *)v3);
  if ( v6 )
    (*(void (__fastcall **)(_QWORD *))(*v6 + 24LL))(v6);
  return this;
}
