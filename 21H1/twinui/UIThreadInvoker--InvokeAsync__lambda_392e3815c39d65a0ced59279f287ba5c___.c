/*
 * XREFs of UIThreadInvoker::InvokeAsync__lambda_392e3815c39d65a0ced59279f287ba5c___ @ 0x1035CEC7
 * Callers:
 *     ?Show@CSettingsFlow@@UAGJPAUIImmersiveMonitor@@KPAG@Z @ 0x1035D740 (-Show@CSettingsFlow@@UAGJPAUIImmersiveMonitor@@KPAG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _lambda_392e3815c39d65a0ced59279f287ba5c_::_lambda_392e3815c39d65a0ced59279f287ba5c_ @ 0x1035CF54 (_lambda_392e3815c39d65a0ced59279f287ba5c_--_lambda_392e3815c39d65a0ced59279f287ba5c_.c)
 */

int __thiscall UIThreadInvoker::InvokeAsync__lambda_392e3815c39d65a0ced59279f287ba5c___(HWND *this, int a2)
{
  _DWORD *v3; // eax
  _DWORD *v4; // ebx
  unsigned int v5; // edi
  signed int LastError; // eax
  bool v7; // sf
  LPARAM v9; // [esp+0h] [ebp-Ch]

  v3 = operator new(0x18u);
  v4 = v3;
  v5 = 0;
  if ( v3 )
  {
    *v3 = &off_1000FB2C;
    lambda_392e3815c39d65a0ced59279f287ba5c_::_lambda_392e3815c39d65a0ced59279f287ba5c_(a2);
  }
  else
  {
    v4 = 0;
  }
  if ( !v4 )
    return -2147024882;
  if ( !PostMessageW(*this, 0x402u, (unsigned int)v4, v9) )
  {
    LastError = GetLastError();
    v5 = LastError;
    v7 = LastError < 0;
    if ( LastError > 0 )
    {
      v5 = (unsigned __int16)LastError | 0x80070000;
      v7 = 1;
    }
    if ( !v7 )
      v5 = -2147467259;
    (*(void (__thiscall **)(_DWORD *, int))(*v4 + 4))(v4, 1);
  }
  return v5;
}
