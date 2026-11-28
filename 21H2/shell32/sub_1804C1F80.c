/*
 * XREFs of sub_1804C1F80 @ 0x1804C1F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005F468 @ 0x18005F468 (sub_18005F468.c)
 */

HRESULT __fastcall sub_1804C1F80(__int64 a1)
{
  __int64 v1; // rcx
  HSTRING *v2; // r9

  sub_18005F468((_QWORD *)(a1 + 120));
  return WindowsCreateString(*(PCNZWCH *)v1, *(_DWORD *)(v1 + 8), v2);
}
