/*
 * XREFs of ??_GCGITCallbackArray@@UAEPAXI@Z @ 0x100BE180
 * Callers:
 *     <none>
 * Callees:
 *     ??_ECGITCookieObject@@UAEPAXI@Z @ 0x100AC650 (--_ECGITCookieObject@@UAEPAXI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

CGITCallbackArray *__thiscall CGITCallbackArray::`scalar deleting destructor'(CGITCallbackArray *this, char a2)
{
  void *v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  CGITCookieObject *v6; // esi
  int (__stdcall *v7)(_DWORD); // eax
  int v8; // ecx
  Microsoft::WRL::Details *v10; // [esp+0h] [ebp-20h]
  volatile int *v11; // [esp+4h] [ebp-1Ch]
  CGITCookieObject *(__thiscall *v12)(CGITCookieObject *, char); // [esp+10h] [ebp-10h]

  v3 = (void *)*((_DWORD *)this + 7);
  if ( v3 )
  {
    v4 = 0;
    if ( *((_DWORD *)this + 8) )
    {
      do
      {
        v5 = *((_DWORD *)this + 7);
        v6 = *(CGITCookieObject **)(v5 + 4 * v4);
        if ( v6 )
        {
          *(_DWORD *)(v5 + 4 * v4) = 0;
          v7 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v6 + 8);
          if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGITCookieObject,Microsoft::WRL::FtmBase>::Release )
          {
            if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(v10, v11) )
            {
              v12 = *(CGITCookieObject *(__thiscall **)(CGITCookieObject *, char))(*(_DWORD *)v6 + 20);
              if ( v12 == CGITCookieObject::`vector deleting destructor' )
                CGITCookieObject::`vector deleting destructor'(v6, 1);
              else
                v12(v6, 1);
              if ( Microsoft::WRL::Details::ModuleBase::module_ )
                (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
                  *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
                  Microsoft::WRL::Details::ModuleBase::module_);
            }
          }
          else
          {
            ((void (__thiscall *)(int (__stdcall *)(_DWORD), CGITCookieObject *))v7)(v7, v6);
          }
        }
        ++v4;
      }
      while ( v4 < *((_DWORD *)this + 8) );
      v3 = (void *)*((_DWORD *)this + 7);
    }
    CoTaskMemFree(v3);
    *((_DWORD *)this + 7) = 0;
  }
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 6) = -1073741823;
  v8 = *((_DWORD *)this + 3);
  if ( v8 )
  {
    *((_DWORD *)this + 3) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
