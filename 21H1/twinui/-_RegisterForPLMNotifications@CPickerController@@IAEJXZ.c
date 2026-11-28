/*
 * XREFs of ?_RegisterForPLMNotifications@CPickerController@@IAEJXZ @ 0x103283C8
 * Callers:
 *     ?FileUpdateNeedsUserInput@CFilePickerController@@UAGJXZ @ 0x10330040 (-FileUpdateNeedsUserInput@CFilePickerController@@UAGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CPickerController::_RegisterForPLMNotifications(CPickerController *this)
{
  int v1; // edx
  int result; // eax
  int v3; // edx
  int v4; // ebx

  v1 = *((_DWORD *)this + 55);
  result = 0;
  if ( !v1 && !*((_DWORD *)this + 54) )
    return -2147418113;
  if ( !*((_DWORD *)this + 128) )
  {
    if ( v1 )
    {
      if ( *((_DWORD *)this + 22) )
        return (*(int (__thiscall **)(_DWORD, int, _DWORD, int, char *, char *))(*(_DWORD *)v1 + 12))(
                 *(_DWORD *)(*(_DWORD *)v1 + 12),
                 v1,
                 *((_DWORD *)this + 22),
                 3,
                 (char *)this + 40,
                 (char *)this + 512);
      else
        return -2147418113;
    }
    else
    {
      v3 = *((_DWORD *)this + 54);
      if ( v3 )
      {
        v4 = *((_DWORD *)this + 83);
        if ( v4 )
          return (*(int (__thiscall **)(_DWORD, int, int, char *, char *))(*(_DWORD *)v3 + 64))(
                   *(_DWORD *)(*(_DWORD *)v3 + 64),
                   v3,
                   v4,
                   (char *)this + 36,
                   (char *)this + 512);
        else
          return -2147418113;
      }
    }
  }
  return result;
}
