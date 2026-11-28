/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_0370dbd81cd843d47945e13bf9af5597___::DoInvoke @ 0x103E2470
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsSubclassOf@VCShellItemThumbnailElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x102B4657 (--$IsSubclassOf@VCShellItemThumbnailElement@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ?_SetImage@CShellItemThumbnailElement@@AAEJPAUHBITMAP__@@W4WTS_ALPHATYPE@@@Z @ 0x103E27C1 (-_SetImage@CShellItemThumbnailElement@@AAEJPAUHBITMAP__@@W4WTS_ALPHATYPE@@@Z.c)
 */

int __thiscall CSafeElementProxy::InvokeHelper__lambda_0370dbd81cd843d47945e13bf9af5597___::DoInvoke(int this)
{
  int v2; // eax
  CShellItemThumbnailElement *v3; // edi
  int result; // eax

  v2 = *(_DWORD *)(this + 12);
  v3 = *(CShellItemThumbnailElement **)(v2 + 8);
  if ( v3 && IsSubclassOf<CShellItemThumbnailElement>(*(void **)(v2 + 8)) )
    result = CShellItemThumbnailElement::_SetImage(v3, *(HBITMAP *)(this + 8), *(enum WTS_ALPHATYPE *)(this + 4));
  else
    result = DeleteObject(*(HGDIOBJ *)(this + 8));
  if ( *(_DWORD *)(this + 16) )
    return SetEvent(*(HANDLE *)(this + 16));
  return result;
}
