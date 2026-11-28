/*
 * XREFs of sub_1802654C0 @ 0x1802654C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180261038 @ 0x180261038 (sub_180261038.c)
 */

__int64 __fastcall sub_1802654C0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  int v8; // ebx
  __int64 v9; // rdi
  int v10; // eax
  PROPVARIANT pvar; // [rsp+30h] [rbp-48h] BYREF

  if ( (*(int (__fastcall **)(__int64, __int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 48LL))(a1, a2, a4, &pvar) < 0 )
  {
    pvar.vt = 19;
    pvar.lVal = -10;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *, _QWORD))(*(_QWORD *)a2 + 40LL))(a2, a3, &pvar, a5);
  if ( v8 >= 0 )
  {
    if ( pvar.vt == 19 )
    {
      v8 = sub_180261038(a1, pvar.lVal);
    }
    else
    {
      v9 = 0LL;
      do
      {
        if ( (unsigned int)v9 >= pvar.lVal )
          break;
        v10 = sub_180261038(a1, *(_DWORD *)&pvar.bstrblobVal.pData[4 * v9]);
        v9 = (unsigned int)(v9 + 1);
        v8 = v10;
      }
      while ( v10 >= 0 );
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v8;
}
