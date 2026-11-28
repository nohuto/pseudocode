/*
 * XREFs of IPsecMatchSas @ 0x1C00A98C0
 * Callers:
 *     IPsecVerifyFragment @ 0x1C017FB24 (IPsecVerifyFragment.c)
 * Callees:
 *     <none>
 */

bool __fastcall IPsecMatchSas(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rax

  v2 = *(_QWORD *)(a1 + 320);
  if ( v2 && (v3 = *(_QWORD *)(a2 + 320)) != 0 )
    return v2 == v3;
  else
    return a1 == a2;
}
