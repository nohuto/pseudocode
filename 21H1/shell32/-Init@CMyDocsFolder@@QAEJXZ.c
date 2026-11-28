/*
 * XREFs of ?Init@CMyDocsFolder@@QAEJXZ @ 0x6995D4C0
 * Callers:
 *     _CMyDocsFolder_CreateInstance@12 @ 0x6995D3A0 (_CMyDocsFolder_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall CMyDocsFolder::Init(IUnknown *this)
{
  return SHCoCreateInstance(
           0,
           &CLSID_ShellFSFolder,
           this != 0 ? &this[1] : 0,
           &_GUID_00000000_0000_0000_c000_000000000046,
           (void **)&this[4].__vftable);
}
