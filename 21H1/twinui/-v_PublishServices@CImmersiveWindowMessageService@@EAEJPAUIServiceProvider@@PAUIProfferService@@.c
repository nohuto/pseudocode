/*
 * XREFs of ?v_PublishServices@CImmersiveWindowMessageService@@EAEJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x10101200
 * Callers:
 *     ?PublishServices@CImmersiveShellComponent@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x101008C0 (-PublishServices@CImmersiveShellComponent@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall CImmersiveWindowMessageService::v_PublishServices(
        CImmersiveWindowMessageService *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  unsigned int v4; // edi
  int v5; // eax
  signed int LastError; // eax
  bool v8; // sf

  v4 = 0;
  v5 = SHCreateWorkerWindowW(CImmersiveWindowMessageService::s_MessageMsgWndProc, 0, 0, 0, 0, (char *)this - 20);
  *((_DWORD *)this + 29) = v5;
  if ( !v5 )
  {
    LastError = GetLastError();
    v4 = LastError;
    v8 = LastError < 0;
    if ( LastError > 0 )
    {
      v4 = (unsigned __int16)LastError | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
      return -2147467259;
  }
  return v4;
}
