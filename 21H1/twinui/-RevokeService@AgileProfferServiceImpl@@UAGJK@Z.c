/*
 * XREFs of ?RevokeService@AgileProfferServiceImpl@@UAGJK@Z @ 0x102D7FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?erase@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@@Z @ 0x102D8B41 (-erase@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferServ.c)
 */

int __stdcall AgileProfferServiceImpl::RevokeService(AgileProfferServiceImpl *this, unsigned int a2)
{
  int v2; // eax
  int v3; // esi
  int v4; // edi
  unsigned int v6; // [esp+0h] [ebp-38h]
  const char *v7; // [esp+4h] [ebp-34h]
  int v8; // [esp+8h] [ebp-30h]
  _BYTE v9[4]; // [esp+10h] [ebp-28h] BYREF
  char *v10; // [esp+14h] [ebp-24h]
  void (__stdcall *v11)(PSRWLOCK); // [esp+18h] [ebp-20h] BYREF
  _DWORD v12[2]; // [esp+1Ch] [ebp-1Ch] BYREF
  int v13; // [esp+24h] [ebp-14h]
  int v14; // [esp+34h] [ebp-4h]
  void *retaddr; // [esp+3Ch] [ebp+4h]

  v14 = 2;
  v13 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  v10 = (char *)this + 16;
  v2 = *((_DWORD *)this + 2);
  v3 = *((_DWORD *)this + 1);
  for ( v12[1] = (char *)this + 4; v3 != v2; v3 += 24 )
  {
    if ( *(_DWORD *)(v3 + 16) == a2 )
      break;
  }
  if ( v3 == v2 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
      (void *)0x80070057,
      v6,
      v7,
      v8);
    JUMPOUT(0x102D8086);
  }
  v4 = *(_DWORD *)(v3 + 20);
  *(_DWORD *)(v3 + 20) = 0;
  v13 = v4;
  std::vector<AgileProfferServiceImpl::ServiceItem>::erase(v9, v3);
  LOBYTE(v14) = 1;
  if ( this != (AgileProfferServiceImpl *)-16 )
  {
    v12[0] = (char *)this + 16;
    v11 = ReleaseSRWLockExclusive;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, v12);
  }
  LOBYTE(v14) = 0;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return 0;
}
