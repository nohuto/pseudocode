/*
 * XREFs of ?Initialize@CExplorerSubCommandOverIContextMenu@@QAEJPAUIContextMenu3@@IPBG@Z @ 0x69B3025E
 * Callers:
 *     ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YGJPAUIContextMenu3@@IPBGABU_GUID@@PAPAX@Z @ 0x69B2FCB0 (-CExplorerSubCommandOverIContextMenu_CreateInstance@@YGJPAUIContextMenu3@@IPBGABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 */

int __thiscall CExplorerSubCommandOverIContextMenu::Initialize(
        CExplorerSubCommandOverIContextMenu *this,
        struct IContextMenu3 *a2,
        unsigned int a3,
        unsigned __int16 *a4)
{
  int v5; // edi
  unsigned int v7; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-4h]

  v5 = StringCchCopyW(260, (char *)this + 60, a4, v7, v8);
  if ( v5 >= 0 )
  {
    ATL::AtlComPtrAssign((_DWORD *)this + 146, (int)a2);
    *((_DWORD *)this + 145) = a3;
  }
  return v5;
}
