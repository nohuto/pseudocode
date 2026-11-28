/*
 * XREFs of sub_1800E5798 @ 0x1800E5798
 * Callers:
 *     sub_1800E568C @ 0x1800E568C (sub_1800E568C.c)
 * Callees:
 *     sub_1800E5B7C @ 0x1800E5B7C (sub_1800E5B7C.c)
 *     sub_1800E5D68 @ 0x1800E5D68 (sub_1800E5D68.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800E5798(__int64 a1, PROPVARIANT *a2)
{
  unsigned int v3; // edx
  __int64 v4; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v3 = 1;
  if ( *(_DWORD *)(a1 + 16) == 4 )
  {
    v4 = *(_QWORD *)a1 - 0x10684FF9F29F85E0LL;
    if ( *(_QWORD *)a1 == 0x10684FF9F29F85E0LL )
      v4 = *(_QWORD *)(a1 + 8) + 0x264CD8D4FFF76E55LL;
    if ( !v4 )
      return (unsigned int)sub_1800E5D68(a2);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 16) == 12 )
    {
      v7 = *(_QWORD *)a1 - 0x10684FF9F29F85E0LL;
      if ( *(_QWORD *)a1 == 0x10684FF9F29F85E0LL )
        v7 = *(_QWORD *)(a1 + 8) + 0x264CD8D4FFF76E55LL;
      if ( !v7 )
        goto LABEL_12;
    }
    if ( *(_DWORD *)(a1 + 16) == 36867 )
    {
      v8 = *(_QWORD *)a1 - 0x4D31013514B81DA1LL;
      if ( *(_QWORD *)a1 == 0x4D31013514B81DA1LL )
        v8 = *(_QWORD *)(a1 + 8) + 0x66E598364093266ALL;
      if ( !v8 )
      {
LABEL_12:
        GetSystemTime(&SystemTime);
        return (unsigned int)sub_1800E5B7C(&SystemTime, 256LL, 257LL, a2);
      }
    }
  }
  return v3;
}
