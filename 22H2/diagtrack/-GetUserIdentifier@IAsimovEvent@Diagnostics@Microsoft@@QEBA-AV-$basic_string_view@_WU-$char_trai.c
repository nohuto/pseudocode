/*
 * XREFs of ?GetUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VUserIdentityType@23@@Z @ 0x1801063C0
 * Callers:
 *     ?AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z @ 0x180167260 (-AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::GetUserIdentifier(__int64 a1, _QWORD *a2, unsigned int a3)
{
  _QWORD *v3; // r8
  _QWORD *v4; // rax
  __int64 v5; // rcx
  _QWORD *result; // rax

  v3 = *(_QWORD **)(a1 + 16LL * a3 + 424);
  v4 = &unk_180390B60;
  if ( v3 )
    v4 = v3;
  v5 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  *a2 = v4;
  result = a2;
  a2[1] = v5;
  return result;
}
