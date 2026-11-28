/*
 * XREFs of ?OnComplete@CFilePlaceholderDownloadCallback@@UEAAJJ@Z @ 0x180465410
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800D64A4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall CFilePlaceholderDownloadCallback::OnComplete(CFilePlaceholderDownloadCallback *this, void *a2)
{
  *((_DWORD *)this + 16) = (_DWORD)a2;
  wil::details::SetEvent(*((wil::details **)this + 7), a2);
  return 0LL;
}
