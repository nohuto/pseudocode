/*
 * XREFs of ?UpdateIncludedWindows@CDCompVirtualDesktopThumbnail@@UEAAJPEAPEAUHWND__@@I0I@Z @ 0x1801ED660
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CDCompVirtualDesktopThumbnail::UpdateIncludedWindows(
        CDCompVirtualDesktopThumbnail *this,
        HWND *a2,
        __int64 a3,
        HWND *a4,
        unsigned int a5)
{
  int updated; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  updated = DwmpUpdateSharedVirtualDesktopVisual(
              *((_QWORD *)this + 5),
              a2,
              a3,
              a4,
              a5,
              (char *)this + 24,
              (char *)this - 536);
  v6 = updated;
  if ( updated < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA7E,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)updated);
  return v6;
}
