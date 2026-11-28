/*
 * XREFs of ?Initialize@CNotificationDispatcherBase@@IAEJXZ @ 0x69CBEFA7
 * Callers:
 *     ??$MakeAndInitialize@VCNotificationDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69CBEC99 (--$MakeAndInitialize@VCNotificationDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUn.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CNotificationDispatcherBase::Initialize(CNotificationDispatcherBase *this)
{
  unsigned int v2; // edi
  int v3; // eax
  signed int LastError; // eax
  bool v5; // sf

  v2 = 0;
  v3 = SHCreateWorkerWindowW(CNotificationDispatcherBase::s_WndProc, 0, 0, 0, 0, this);
  *((_DWORD *)this + 3) = v3;
  if ( !v3 )
  {
    LastError = GetLastError();
    v2 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v2 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
  }
  return v2;
}
