/*
 * XREFs of ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1400655E4
 * Callers:
 *     ?IsEnabled@WinlogonProvider@@SA_NE_K@Z @ 0x140086678 (-IsEnabled@WinlogonProvider@@SA_NE_K@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140037E4C (_tlgKeywordOn.c)
 */

char __fastcall wil::TraceLoggingProvider::IsEnabled_(wil::TraceLoggingProvider *this)
{
  _DWORD *v1; // rcx
  char v2; // r9

  v1 = (_DWORD *)*((_QWORD *)this + 1);
  v2 = 0;
  if ( v1 && *v1 )
    return tlgKeywordOn((__int64)v1, 0LL) != 0;
  return v2;
}
