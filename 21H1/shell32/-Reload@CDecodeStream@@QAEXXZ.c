/*
 * XREFs of ?Reload@CDecodeStream@@QAEXXZ @ 0x69AF692A
 * Callers:
 *     ?Save@CImageData@@UAGJPBGH@Z @ 0x69AF6B50 (-Save@CImageData@@UAGJPBGH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

void __thiscall CDecodeStream::Reload(CDecodeStream *this)
{
  if ( *((_WORD *)this + 12) )
  {
    SafeRelease<IFolderFilter>((int *)this + 1);
    if ( *((_DWORD *)this + 136) )
    {
      *((_DWORD *)this + 4) = 0;
      *((_DWORD *)this + 5) = 0;
    }
  }
}
