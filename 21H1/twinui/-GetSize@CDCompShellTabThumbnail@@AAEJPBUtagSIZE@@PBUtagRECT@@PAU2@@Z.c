/*
 * XREFs of ?GetSize@CDCompShellTabThumbnail@@AAEJPBUtagSIZE@@PBUtagRECT@@PAU2@@Z @ 0x1022D108
 * Callers:
 *     ?GetSize@CDCompShellTabThumbnail@@UAGJPAUtagSIZE@@@Z @ 0x1022D180 (-GetSize@CDCompShellTabThumbnail@@UAGJPAUtagSIZE@@@Z.c)
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QAEJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PAUtagRECT@@PAUIDCompThumbnailParent@@PAUISwitchThumbnailDeviceManager@@PAUISwitchThumbnailFactory@@@Z @ 0x1022DD25 (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QAEJUDCompShellTabThumbnailInfo@@PBUtagSIZE@@PA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall CDCompShellTabThumbnail::GetSize(
        CDCompShellTabThumbnail *this,
        const struct tagSIZE *a2,
        const struct tagRECT *a3,
        struct tagSIZE *a4)
{
  LONG cy; // eax
  void *WindowThumbnailSourceSize; // eax
  void *v7; // esi
  unsigned int v8; // [esp+0h] [ebp-8h]
  const char *v9; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  a4->cx = 0;
  a4->cy = 0;
  if ( a2 )
  {
    a4->cx = a2->cx;
    cy = a2->cy;
LABEL_5:
    a4->cy = cy;
    return 0;
  }
  if ( a3 )
  {
    cy = a3->bottom - a3->top;
    a4->cx = a3->right - a3->left;
    goto LABEL_5;
  }
  WindowThumbnailSourceSize = (void *)DwmpQueryWindowThumbnailSourceSize(*((_DWORD *)this + 101), 1, a4);
  v7 = WindowThumbnailSourceSize;
  if ( (int)WindowThumbnailSourceSize >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    2395,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    WindowThumbnailSourceSize,
    v8,
    v9,
    savedregs);
  return v7;
}
