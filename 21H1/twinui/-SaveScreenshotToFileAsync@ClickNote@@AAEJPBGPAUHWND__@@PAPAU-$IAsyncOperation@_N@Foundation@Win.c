/*
 * XREFs of ?SaveScreenshotToFileAsync@ClickNote@@AAEJPBGPAUHWND__@@PAPAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x10351374
 * Callers:
 *     ?GetScreenShotToken@ClickNote@@UAGJPAPAG@Z @ 0x103509C0 (-GetScreenShotToken@ClickNote@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_546230d8fdfae18b3b67c862076ec917___ @ 0x1014832A (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char__ea_1014832A.c)
 */

void *__thiscall ClickNote::SaveScreenshotToFileAsync(void *this, int a2, int a3, int a4)
{
  void *v4; // eax
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-1Ch]
  _DWORD v8[3]; // [esp+10h] [ebp-Ch] BYREF
  int retaddr; // [esp+20h] [ebp+4h]

  v8[2] = 0;
  v8[1] = a2;
  v8[0] = this;
  v4 = (void *)Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_546230d8fdfae18b3b67c862076ec917___(
                 (int)this,
                 v8);
  v5 = v4;
  if ( (int)v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      895,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
      v4,
      v7,
      (const char *)3,
      128);
  return v5;
}
