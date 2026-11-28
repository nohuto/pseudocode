/*
 * XREFs of ?GetSize@CDCompWindowThumbnail@@UEAAJPEAUtagSIZE@@@Z @ 0x1801E8F40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CDCompWindowThumbnail::GetSize(HTHUMBNAIL *this, struct tagSIZE *a2)
{
  HRESULT ThumbnailSourceSize; // eax
  unsigned __int32 v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  ThumbnailSourceSize = DwmQueryThumbnailSourceSize(this[74], a2);
  v3 = ThumbnailSourceSize;
  if ( ThumbnailSourceSize >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x840,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)ThumbnailSourceSize);
  return v3;
}
