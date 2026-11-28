/*
 * XREFs of wil::ResultFromException__lambda_39f21a691833c7decb250beae2b680cb___ @ 0x1803C8BCC
 * Callers:
 *     ?CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z @ 0x1803C8D84 (-CImmersiveSplash_RequestSplashScreenIconicThumbnail@@YAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     _lambda_39f21a691833c7decb250beae2b680cb_::operator() @ 0x1803C8C18 (_lambda_39f21a691833c7decb250beae2b680cb_--operator().c)
 */

__int64 __fastcall wil::ResultFromException__lambda_39f21a691833c7decb250beae2b680cb___(__int64 a1)
{
  wil *v1; // rcx
  __int64 result; // rax

  try
  {
    lambda_39f21a691833c7decb250beae2b680cb_::operator()(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return result;
}
