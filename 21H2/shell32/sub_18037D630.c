/*
 * XREFs of sub_18037D630 @ 0x18037D630
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180383080 @ 0x180383080 (sub_180383080.c)
 */

__int64 __fastcall sub_18037D630(__int64 a1, __int64 a2, PROPVARIANT *a3)
{
  HRESULT v3; // ebx
  __int64 v5; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  VARIANT pVar; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v3 = 0;
  if ( *(_DWORD *)(a2 + 16) == 3 )
  {
    v5 = *(_QWORD *)a2 - 0x11D2953D28636AA6LL;
    if ( *(_QWORD *)a2 == 0x11D2953D28636AA6LL )
      v5 = *(_QWORD *)(a2 + 8) + 0x2FE726B03FFF294BLL;
    if ( !v5 )
    {
      v7 = *(_QWORD *)(a1 + 32);
      v8 = *(_QWORD *)(a1 + 24);
      memset(&pVar, 0, sizeof(pVar));
      v3 = ((__int64 (__fastcall *)(__int64, __int64, __int64, VARIANT *))sub_180383080)(v8, v7, a2, &pVar);
      if ( v3 >= 0 )
      {
        v3 = VariantToPropVariant(&pVar, a3);
        VariantClear(&pVar);
      }
    }
  }
  return (unsigned int)v3;
}
