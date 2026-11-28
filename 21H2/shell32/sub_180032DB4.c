/*
 * XREFs of sub_180032DB4 @ 0x180032DB4
 * Callers:
 *     sub_18003150C @ 0x18003150C (sub_18003150C.c)
 *     sub_180037FA4 @ 0x180037FA4 (sub_180037FA4.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180032DB4(__int64 a1)
{
  HRESULT result; // eax
  DWORD v3; // ecx

  result = 1;
  v3 = *(_DWORD *)(a1 + 1076);
  if ( v3 )
  {
    result = CoRevokeClassObject(v3);
    *(_DWORD *)(a1 + 1076) = 0;
  }
  return result;
}
