/*
 * XREFs of ?what@ResultException@wil@@UBEPBDXZ @ 0x1019C710
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __chkstk @ 0x10153D80 (__chkstk.c)
 *     ?GetFailureLogString@wil@@YGJPAGIABUFailureInfo@1@@Z @ 0x1019B8A7 (-GetFailureLogString@wil@@YGJPAGIABUFailureInfo@1@@Z.c)
 *     ?StringCchPrintfA@details@wil@@YAJPADIPBDZZ @ 0x1019C3E7 (-StringCchPrintfA@details@wil@@YAJPADIPBDZZ.c)
 *     ?create@shared_buffer@details@wil@@QAE_NPBXI@Z @ 0x1019C668 (-create@shared_buffer@details@wil@@QAE_NPBXI@Z.c)
 */

const char *__usercall wil::ResultException::what@<eax>(
        wil::ResultException *this@<ecx>,
        const unsigned __int16 *a2@<edi>)
{
  volatile signed __int32 **v2; // esi
  volatile signed __int32 *v3; // eax
  unsigned __int16 *v5; // [esp+0h] [ebp-1408h]
  unsigned int v6[1024]; // [esp+4h] [ebp-1404h] BYREF
  char v7[1024]; // [esp+1004h] [ebp-404h] BYREF

  v2 = (volatile signed __int32 **)((char *)this + 100);
  v3 = (volatile signed __int32 *)*((_DWORD *)this + 25);
  if ( !v3 )
  {
    wil::GetFailureLogString(
      2048,
      (wil::details *)v6,
      a2,
      (wil::ResultException *)((char *)this + 12),
      v5,
      v6[0],
      (const struct wil::FailureInfo *)v6[1]);
    wil::details::StringCchPrintfA((wil::details *)v7, (char *)0x400, (unsigned int)"%ws", (const char *)v6);
    wil::details::shared_buffer::create(v2, (int)a2, v7, (char *)(strlen(v7) + 1));
    v3 = *v2;
  }
  return v3 != 0 ? (const char *)(v3 + 1) : 0;
}
