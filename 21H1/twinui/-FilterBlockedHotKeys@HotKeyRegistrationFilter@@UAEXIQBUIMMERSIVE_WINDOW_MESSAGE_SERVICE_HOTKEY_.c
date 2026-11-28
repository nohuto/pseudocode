/*
 * XREFs of ?FilterBlockedHotKeys@HotKeyRegistrationFilter@@UAEXIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@AAV?$vector@QBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@QBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@@Z @ 0x101064D0
 * Callers:
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EAGJIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PAUIImmersiveWindowMessageNotification@@PAK@Z @ 0x101062D0 (-RequestHotkeys@CImmersiveWindowMessageService@@EAGJIQBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?IsHotKeyAllowed@HotKeyRegistrationFilter@@UAE_NW4BlockHotKeyRegistrationFlags@@@Z @ 0x10106550 (-IsHotKeyAllowed@HotKeyRegistrationFilter@@UAE_NW4BlockHotKeyRegistrationFlags@@@Z.c)
 *     ?_Reserve@?$vector@QBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@QBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@IAEXI@Z @ 0x103BCD6F (-_Reserve@-$vector@QBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V-$allocator@QBUIMME.c)
 */

void __thiscall HotKeyRegistrationFilter::FilterBlockedHotKeys(void *this, int a2, _DWORD *a3, int *a4)
{
  int v4; // ebx
  char IsHotKeyAllowed; // al
  _DWORD *v7; // ecx
  int v9; // edx
  int v10; // eax
  int v11; // [esp-Ch] [ebp-1Ch]
  int (__thiscall *v12)(void *, int); // [esp+4h] [ebp-Ch]
  int v13; // [esp+4h] [ebp-Ch]
  void *i; // [esp+8h] [ebp-8h]
  _DWORD *v15; // [esp+Ch] [ebp-4h] BYREF

  v4 = a2;
  for ( i = this; v4; --v4 )
  {
    v11 = *a3;
    v12 = *(int (__thiscall **)(void *, int))(*(_DWORD *)this + 4);
    if ( (char *)v12 == (char *)HotKeyRegistrationFilter::IsHotKeyAllowed )
      IsHotKeyAllowed = HotKeyRegistrationFilter::IsHotKeyAllowed(v11);
    else
      IsHotKeyAllowed = v12(i, v11);
    if ( IsHotKeyAllowed )
    {
      v7 = (_DWORD *)a4[1];
      v15 = a3;
      if ( &v15 < v7 && *a4 <= (unsigned int)&v15 )
      {
        v9 = *a4;
        v10 = ((int)&v15 - *a4) >> 2;
        v13 = v10;
        if ( v7 == (_DWORD *)a4[2] )
        {
          std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const>::_Reserve(v7);
          v9 = *a4;
          v7 = (_DWORD *)a4[1];
          v10 = v13;
        }
        *v7 = *(_DWORD *)(v9 + 4 * v10);
      }
      else
      {
        if ( v7 == (_DWORD *)a4[2] )
        {
          std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const * const>::_Reserve(v7);
          v7 = (_DWORD *)a4[1];
        }
        *v7 = a3;
      }
      a4[1] += 4;
    }
    this = i;
    a3 += 4;
  }
}
