/*
 * XREFs of sub_180058F60 @ 0x180058F60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001FF90 @ 0x18001FF90 (sub_18001FF90.c)
 */

bool __fastcall sub_180058F60(DirectUI::HWNDHost *a1, unsigned int a2, unsigned __int64 a3, __int64 a4, __int64 *a5)
{
  if ( a2 == 78 && *(_DWORD *)(a4 + 16) == -7 )
    sub_18001FF90(a1);
  return DirectUI::HWNDHost::OnMessage(a1, a2, a3, a4, a5);
}
