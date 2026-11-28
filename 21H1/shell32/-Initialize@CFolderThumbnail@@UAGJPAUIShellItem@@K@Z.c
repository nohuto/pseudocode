/*
 * XREFs of ?Initialize@CFolderThumbnail@@UAGJPAUIShellItem@@K@Z @ 0x69C44750
 * Callers:
 *     _CFolderExtractImage_Create@16 @ 0x69C45F73 (_CFolderExtractImage_Create@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z @ 0x69967935 (-AtlComPtrAssign@ATL@@YGPAUIUnknown@@PAPAU2@PAU2@@Z.c)
 *     ?InitNew@CFolderThumbnail@@UAGJXZ @ 0x69C446D0 (-InitNew@CFolderThumbnail@@UAGJXZ.c)
 */

int __stdcall CFolderThumbnail::Initialize(CFolderThumbnail *this, struct IShellItem *a2, unsigned int a3)
{
  int result; // eax

  result = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, SIGDN, LPWSTR *), struct IShellItem *, int, char *))a2->lpVtbl->GetDisplayName)(
             a2->lpVtbl->GetDisplayName,
             a2,
             -2147319808,
             (char *)this + 40);
  if ( result >= 0 )
  {
    ATL::AtlComPtrAssign((_DWORD *)this + 4, (int)a2);
    return CFolderThumbnail::InitNew((IUnknown **)this + 1);
  }
  return result;
}
