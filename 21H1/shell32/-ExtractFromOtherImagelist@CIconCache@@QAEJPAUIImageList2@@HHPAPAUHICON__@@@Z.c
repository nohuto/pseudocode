/*
 * XREFs of ?ExtractFromOtherImagelist@CIconCache@@QAEJPAUIImageList2@@HHPAPAUHICON__@@@Z @ 0x69968704
 * Callers:
 *     ?ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z @ 0x69920903 (-ExtractIconW@CIconCache@@QAEJHHHPAPAUHICON__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CIconCache::ExtractFromOtherImagelist(
        CIconCache *this,
        struct IImageList2 *a2,
        unsigned int a3,
        int a4,
        HICON *a5)
{
  int result; // eax

  result = ((int (__thiscall *)(HRESULT (__stdcall *)(IImageList2 *, int, DWORD), struct IImageList2 *, unsigned int, int))a2->lpVtbl->ForceImagePresent)(
             a2->lpVtbl->ForceImagePresent,
             a2,
             a3,
             1);
  if ( result >= 0 )
    return ((int (__thiscall *)(HRESULT (__stdcall *)(IImageList2 *, int, UINT, HICON *), struct IImageList2 *, unsigned int, _DWORD, HICON *))a2->lpVtbl->GetIcon)(
             a2->lpVtbl->GetIcon,
             a2,
             a3,
             0,
             a5);
  return result;
}
