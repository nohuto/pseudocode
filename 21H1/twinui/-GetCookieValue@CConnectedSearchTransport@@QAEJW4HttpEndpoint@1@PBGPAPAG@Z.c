/*
 * XREFs of ?GetCookieValue@CConnectedSearchTransport@@QAEJW4HttpEndpoint@1@PBGPAPAG@Z @ 0x102080A4
 * Callers:
 *     _lambda_2d4406fb6b065839b3af750f14e33e38_::operator() @ 0x101F570D (_lambda_2d4406fb6b065839b3af750f14e33e38_--operator().c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ @ 0x1020FBC9 (-_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ @ 0x1020FE7D (-_FlushAndUploadUserEvents@CUploadQueueManager@@AAEJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPAPAG@Z @ 0x1020820B (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QAEJPAPAG@Z.c)
 */

int __stdcall CConnectedSearchTransport::GetCookieValue(int a1, const WCHAR *pcwszCookieName, unsigned __int16 **a3)
{
  int Url; // esi
  signed int CookieEx2; // eax
  bool v5; // sf
  PWSTR pwszValue; // ecx
  PWSTR v7; // esi
  PCWSTR pcwszUrl; // [esp+Ch] [ebp-14h] BYREF
  int v11; // [esp+10h] [ebp-10h]
  int v12; // [esp+14h] [ebp-Ch]
  INTERNET_COOKIE2 *ppCookies; // [esp+18h] [ebp-8h] BYREF
  DWORD pdwCookieCount; // [esp+1Ch] [ebp-4h] BYREF

  pcwszUrl = 0;
  v11 = 0;
  *a3 = 0;
  v12 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pcwszUrl);
  v11 = -1;
  v12 = -1;
  Url = CConnectedSearchTransport::CConnectedEndpoint::GetUrl(
          (CConnectedSearchTransport::CConnectedEndpoint *)&unk_104390BC,
          (unsigned __int16 **)&pcwszUrl);
  if ( Url >= 0 )
  {
    pdwCookieCount = 0;
    CookieEx2 = InternetGetCookieEx2(pcwszUrl, pcwszCookieName, 0x1000u, &ppCookies, &pdwCookieCount);
    Url = CookieEx2;
    v5 = CookieEx2 < 0;
    if ( CookieEx2 > 0 )
    {
      Url = (unsigned __int16)CookieEx2 | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
    {
      if ( pdwCookieCount )
      {
        pwszValue = ppCookies->pwszValue;
        v7 = pwszValue + 1;
        while ( *pwszValue++ )
          ;
        Url = _AllocStringWorker<CTCoAllocPolicy>(
                (unsigned __int16 *)ppCookies->pwszValue,
                pwszValue - v7,
                pwszValue - v7,
                a3);
        InternetFreeCookies(ppCookies, pdwCookieCount);
      }
      else
      {
        Url = -2147023728;
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pcwszUrl);
  return Url;
}
