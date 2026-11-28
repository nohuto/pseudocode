/*
 * XREFs of ?v_DrawContent@CPinPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x69BB14B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ImageList_MirroredDraw@@YGHPAUIImageList@@HPAUHDC__@@HHI@Z @ 0x69A5E5E7 (-ImageList_MirroredDraw@@YGHPAUIImageList@@HPAUHDC__@@HHI@Z.c)
 *     ?EnsureImageList@CPinPropertyControl@@AAEJXZ @ 0x69BB122F (-EnsureImageList@CPinPropertyControl@@AAEJXZ.c)
 *     _ImageList_Draw@24 @ 0x69CEE41F (_ImageList_Draw@24.c)
 *     _ImageList_GetIconSize@12 @ 0x69CEE50F (_ImageList_GetIconSize@12.c)
 */

int __thiscall CPinPropertyControl::v_DrawContent(
        CPinPropertyControl *this,
        HDC a2,
        struct tagRECT *a3,
        int a4,
        int a5)
{
  void *v6; // eax
  void *v7; // ebx
  LONG left; // ecx
  HDC v10; // eax
  unsigned int v11; // [esp+0h] [ebp-20h]
  const char *v12; // [esp+4h] [ebp-1Ch]
  int v13; // [esp+8h] [ebp-18h]
  int cy; // [esp+Ch] [ebp-14h] BYREF
  int v15; // [esp+10h] [ebp-10h] BYREF
  int v16; // [esp+14h] [ebp-Ch] BYREF
  HDC hdcDst; // [esp+18h] [ebp-8h] BYREF

  hdcDst = a2;
  v6 = (void *)CPinPropertyControl::EnsureImageList(this);
  v7 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\pincontrol.cpp", v6, v11, v12, v13);
    return (int)v7;
  }
  if ( a5 )
  {
    if ( !ImageList_GetIconSize(*((HIMAGELIST *)this + 52), (int *)&hdcDst, &v15) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\pincontrol.cpp",
        (void *)0x80004005,
        v11,
        v12,
        v13);
      return -2147467259;
    }
    v10 = hdcDst;
    a3->left = 0;
    a3->top = 0;
    a3->right = (LONG)v10;
    a3->bottom = v15;
  }
  else if ( *((_BYTE *)this + 204) )
  {
    if ( (*((_DWORD *)this + 20) & 0x200) != 0 )
    {
      if ( !ImageList_GetIconSize(*((HIMAGELIST *)this + 52), &v16, &cy) )
        goto LABEL_7;
      left = a3->left;
      if ( a3->left <= a3->right - v16 )
        left = a3->right - v16;
      if ( !ImageList_MirroredDraw(
              0,
              *((int **)this + 53),
              (struct IImageList *)hdcDst,
              left,
              (HDC)a3->top,
              0,
              v11,
              (unsigned int)v12) )
      {
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\pincontrol.cpp",
          (void *)0x80004005,
          v11,
          v12,
          v13);
        return -2147467259;
      }
    }
    else if ( !ImageList_Draw(*((HIMAGELIST *)this + 52), 0, hdcDst, a3->left, a3->top, 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\pincontrol.cpp",
        (void *)0x80004005,
        v11,
        v12,
        v13);
      return -2147467259;
    }
  }
  return 0;
}
