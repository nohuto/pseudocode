/*
 * XREFs of sub_180093FA0 @ 0x180093FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180093FA0(__int64 a1, IID *a2)
{
  __int64 v3; // rax
  unsigned int v4; // edx
  IID v5; // xmm0

  v3 = 0x42589D70FC0A77E6LL - *(_QWORD *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 24) == 0x42589D70FC0A77E6LL )
    v3 = 0x1EE30F1DAB6D8397LL - *(_QWORD *)(a1 + 32);
  v4 = 0;
  if ( v3 )
  {
    v5 = *(IID *)(a1 + 24);
  }
  else
  {
    v5 = stru_180625EE0;
    v4 = -2147467259;
  }
  *a2 = v5;
  return v4;
}
