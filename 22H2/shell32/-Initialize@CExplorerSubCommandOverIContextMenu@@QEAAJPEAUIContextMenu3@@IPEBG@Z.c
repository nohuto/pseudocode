/*
 * XREFs of ?Initialize@CExplorerSubCommandOverIContextMenu@@QEAAJPEAUIContextMenu3@@IPEBG@Z @ 0x18033E954
 * Callers:
 *     ?CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18033E1DC (-CExplorerSubCommandOverIContextMenu_CreateInstance@@YAJPEAUIContextMenu3@@IPEBGAEBU_GUID@@PEAPE.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C5868 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

__int64 __fastcall CExplorerSubCommandOverIContextMenu::Initialize(
        CExplorerSubCommandOverIContextMenu *this,
        struct IUnknown *a2,
        int a3,
        char *a4)
{
  int v7; // edi

  v7 = StringCchCopyW((char *)this + 80, 260LL, a4);
  if ( v7 >= 0 )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)this + 76, a2);
    *((_DWORD *)this + 150) = a3;
  }
  return (unsigned int)v7;
}
