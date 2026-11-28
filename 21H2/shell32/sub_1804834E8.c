/*
 * XREFs of sub_1804834E8 @ 0x1804834E8
 * Callers:
 *     sub_18047F620 @ 0x18047F620 (sub_18047F620.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804834E8(__int64 a1)
{
  int v1; // r8d
  unsigned int v2; // edx
  __int64 v3; // rax
  __int64 v4; // rax

  v1 = *(_DWORD *)(a1 + 216);
  v2 = 0;
  if ( v1 )
    goto LABEL_8;
  v3 = -*(_QWORD *)(a1 + 200);
  if ( !*(_QWORD *)(a1 + 200) )
    v3 = -*(_QWORD *)(a1 + 208);
  if ( v3 )
  {
LABEL_8:
    if ( v1 != 100 )
      return 1;
    v4 = 0x47C0CCD423620678LL - *(_QWORD *)(a1 + 200);
    if ( *(_QWORD *)(a1 + 200) == 0x47C0CCD423620678LL )
      v4 = 0xA3785640A8956399uLL - *(_QWORD *)(a1 + 208);
    if ( v4 )
      return 1;
  }
  return v2;
}
