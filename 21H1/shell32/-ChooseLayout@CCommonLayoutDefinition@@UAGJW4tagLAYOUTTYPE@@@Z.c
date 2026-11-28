/*
 * XREFs of ?ChooseLayout@CCommonLayoutDefinition@@UAGJW4tagLAYOUTTYPE@@@Z @ 0x6996F050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommonLayoutDefinition::ChooseLayout(int a1, int a2)
{
  *(_DWORD *)(a1 + 16) = a2;
  return 0;
}
