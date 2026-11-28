/*
 * XREFs of ?Unregister@CImmersiveShellHookService@@EAGJK@Z @ 0x10380D40
 * Callers:
 *     <none>
 * Callees:
 *     CEventSource_IImmersiveShellHookNotificationInternal_::CallSinks__lambda_8f8da79bd118209ed00af0733e585d94__const___ @ 0x10380AFC (CEventSource_IImmersiveShellHookNotificationInternal_--CallSinks__lambda_8f8da79bd118209ed00af07.c)
 *     ?Unadvise@?$CEventSource@UIImmersiveShellHookNotificationInternal@@@@QAEJK@Z @ 0x10380CEF (-Unadvise@-$CEventSource@UIImmersiveShellHookNotificationInternal@@@@QAEJK@Z.c)
 */

int __stdcall CImmersiveShellHookService::Unregister(CImmersiveShellHookService *this, unsigned int a2)
{
  int v2; // ecx
  int v3; // ebx
  int v5; // [esp+Ch] [ebp-Ch] BYREF
  int v6; // [esp+10h] [ebp-8h]
  int *v7; // [esp+14h] [ebp-4h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 156));
  v3 = CEventSource<IImmersiveShellHookNotificationInternal>::Unadvise((_DWORD *)this + 21, a2);
  if ( v3 >= 0 )
  {
    v5 = 0;
    v6 = 0;
    v7 = &v5;
    CEventSource_IImmersiveShellHookNotificationInternal_::CallSinks__lambda_8f8da79bd118209ed00af0733e585d94__const___(
      (_DWORD *)this + 21,
      v2,
      (_QWORD **)&v7);
    *((_DWORD *)this + 30) = v5;
    *((_DWORD *)this + 31) = v6;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 156));
  return v3;
}
