/*
 * XREFs of ?Suspend@CDecodeStream@@QAEJXZ @ 0x698A6827
 * Callers:
 *     ?Decode@CImageData@@UAGJKKK@Z @ 0x698A64B0 (-Decode@CImageData@@UAGJKKK@Z.c)
 *     ?Draw@CImageData@@UAGJPAUHDC__@@PAUtagRECT@@1@Z @ 0x698A6C20 (-Draw@CImageData@@UAGJPAUHDC__@@PAUtagRECT@@1@Z.c)
 *     ?_SaveImages@CImageData@@AAEJPAUIStream@@ABU_GUID@@@Z @ 0x69A0E1F7 (-_SaveImages@CImageData@@AAEJPAUIStream@@ABU_GUID@@@Z.c)
 *     ?Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z @ 0x69AF6D60 (-Scale@CImageData@@UAGJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?_ReplaceFile@CImageData@@AAEJPBG@Z @ 0x69AF75A2 (-_ReplaceFile@CImageData@@AAEJPBG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 */

int __thiscall CDecodeStream::Suspend(CDecodeStream *this)
{
  char *v1; // edi
  int v2; // edx
  int result; // eax

  if ( !*((_WORD *)this + 12) )
    return 1;
  v1 = (char *)this + 4;
  v2 = *((_DWORD *)this + 1);
  if ( !v2 || !*((_DWORD *)this + 136) )
    return 1;
  result = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, int, char *))(*(_DWORD *)v2 + 20))(
             *(_DWORD *)(*(_DWORD *)v2 + 20),
             v2,
             0,
             0,
             1,
             (char *)this + 16);
  if ( result >= 0 )
  {
    SafeRelease<IFolderFilter>(v1);
    return 0;
  }
  return result;
}
