/*
 * XREFs of sub_18037E950 @ 0x18037E950
 * Callers:
 *     sub_18037EAB0 @ 0x18037EAB0 (sub_18037EAB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18037E950(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 result; // rax

  v3 = *a2;
  if ( !*a2 )
    v3 = a2[1] - 0x46000000000000C0LL;
  if ( !v3 )
    goto LABEL_11;
  v4 = *a2 - 0x11D24DB302B7E3BALL;
  if ( *a2 == 0x11D24DB302B7E3BALL )
    v4 = a2[1] + 0x731371B03FFF264ELL;
  if ( !v4 )
    goto LABEL_11;
  v5 = *a2 - 0x11D104DA8FCE5227LL;
  if ( *a2 == 0x11D104DA8FCE5227LL )
    v5 = a2[1] - 0x6BE8A5F800004A0LL;
  if ( v5 )
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
  else
  {
LABEL_11:
    *a3 = a1;
    result = 0LL;
    ++*(_DWORD *)(a1 + 8);
  }
  return result;
}
