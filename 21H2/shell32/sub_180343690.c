/*
 * XREFs of sub_180343690 @ 0x180343690
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180342C30 @ 0x180342C30 (sub_180342C30.c)
 */

__int64 __fastcall sub_180343690(__int64 a1, __int64 a2, PROPVARIANT *a3)
{
  int v3; // ebx
  int v4; // r9d
  __int64 **v8; // rdx
  unsigned int v9; // r8d
  __int64 *v10; // rcx
  __int64 v11; // rax
  _WORD *v12; // rdx
  __int64 v13; // rcx
  VARIANT pVar; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v3 = 0;
  v4 = *(_DWORD *)(a2 + 16);
  v8 = off_1805F9130;
  v9 = 0;
  while ( 1 )
  {
    v10 = *v8;
    if ( v4 == *((_DWORD *)*v8 + 4) )
    {
      v11 = *(_QWORD *)a2 - *v10;
      if ( *(_QWORD *)a2 == *v10 )
        v11 = *(_QWORD *)(a2 + 8) - v10[1];
      if ( !v11 )
        break;
    }
    ++v9;
    ++v8;
    if ( v9 >= 6 )
      return (unsigned int)v3;
  }
  v12 = *(_WORD **)(a1 + 32);
  v13 = *(_QWORD *)(a1 + 24) + 8LL;
  memset(&pVar, 0, sizeof(pVar));
  v3 = sub_180342C30(v13, v12, a2, &pVar);
  if ( v3 >= 0 )
  {
    v3 = VariantToPropVariant(&pVar, a3);
    VariantClear(&pVar);
  }
  return (unsigned int)v3;
}
