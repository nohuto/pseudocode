/*
 * XREFs of ?what@ResultException@wil@@UBEPBDXZ @ 0x69982640
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x699A8360 (__chkstk.c)
 *     ?GetFailureLogString@wil@@YGJPAGIABUFailureInfo@1@@Z @ 0x69A1DB95 (-GetFailureLogString@wil@@YGJPAGIABUFailureInfo@1@@Z.c)
 *     ?StringCchPrintfA@details@wil@@YAJPADIPBDZZ @ 0x69A1E587 (-StringCchPrintfA@details@wil@@YAJPADIPBDZZ.c)
 *     ?create@shared_buffer@details@wil@@QAE_NPBXI@Z @ 0x69A1E7FB (-create@shared_buffer@details@wil@@QAE_NPBXI@Z.c)
 */

const char *__thiscall wil::ResultException::what(wil::ResultException *this)
{
  wil::details::shared_buffer *v1; // esi
  int v2; // eax
  unsigned __int16 *v4; // [esp+0h] [ebp-1408h]
  unsigned int v5[1024]; // [esp+4h] [ebp-1404h] BYREF
  char Src[1024]; // [esp+1004h] [ebp-404h] BYREF

  v1 = (wil::ResultException *)((char *)this + 100);
  v2 = *((_DWORD *)this + 25);
  if ( !v2 )
  {
    wil::GetFailureLogString(
      (wil::ResultException *)((char *)this + 12),
      v4,
      v5[0],
      (const struct wil::FailureInfo *)v5[1]);
    wil::details::StringCchPrintfA((wil::details *)Src, (char *)0x400, (unsigned int)"%ws", (const char *)v5);
    wil::details::shared_buffer::create(v1, Src, strlen(Src) + 1);
    v2 = *(_DWORD *)v1;
  }
  return v2 != 0 ? (const char *)(v2 + 4) : 0;
}
