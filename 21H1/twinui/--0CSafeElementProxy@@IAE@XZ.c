/*
 * XREFs of ??0CSafeElementProxy@@IAE@XZ @ 0x1035EDE1
 * Callers:
 *     ??0SettingsController@@IAE@XZ @ 0x1035EE19 (--0SettingsController@@IAE@XZ.c)
 *     ??0AccountsSettingsController@@IAE@XZ @ 0x103621A5 (--0AccountsSettingsController@@IAE@XZ.c)
 *     ??0PermissionsController@@IAE@XZ @ 0x10400D85 (--0PermissionsController@@IAE@XZ.c)
 * Callees:
 *     <none>
 */

CSafeElementProxy *__thiscall CSafeElementProxy::CSafeElementProxy(CSafeElementProxy *this)
{
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = &CSafeElementProxy::`vftable';
  *((_DWORD *)this + 1) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  *((_DWORD *)this + 4) = 1;
  *((_DWORD *)this + 5) = GetCurrentThreadId();
  InitializeSRWLock((PSRWLOCK)this + 6);
  return this;
}
