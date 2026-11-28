/*
 * XREFs of ??0RoVariant@@AAE@PAUIInspectable@@_N1@Z @ 0x100D69F2
 * Callers:
 *     ?Attach@RoVariant@@QAEXPAUIInspectable@@@Z @ 0x100D697D (-Attach@RoVariant@@QAEXPAUIInspectable@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

RoVariant *__thiscall RoVariant::RoVariant(RoVariant *this, struct IInspectable *a2, bool a3, bool a4)
{
  int v5; // eax
  int v7; // [esp+8h] [ebp-4h] BYREF

  if ( a2 )
  {
    v5 = ((int (__thiscall *)(HRESULT (__stdcall *)(IInspectable *, const IID *const, void **), struct IInspectable *, GUID *, int *))a2->lpVtbl->QueryInterface)(
           a2->lpVtbl->QueryInterface,
           a2,
           &_GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
           &v7);
    if ( v5 < 0 )
    {
      if ( v5 == -2147467262 )
      {
        *(_DWORD *)this = a2;
        *((_DWORD *)this + 1) = 3;
      }
      else
      {
        *(_DWORD *)this = 0;
        *((_DWORD *)this + 1) = v5;
        ((void (__thiscall *)(ULONG (__stdcall *)(IInspectable *), struct IInspectable *))a2->lpVtbl->Release)(
          a2->lpVtbl->Release,
          a2);
      }
    }
    else
    {
      *(_DWORD *)this = v7;
      ((void (__thiscall *)(ULONG (__stdcall *)(IInspectable *), struct IInspectable *))a2->lpVtbl->Release)(
        a2->lpVtbl->Release,
        a2);
      *((_DWORD *)this + 1) = 7;
    }
  }
  else
  {
    *(_DWORD *)this = 0;
    *((_DWORD *)this + 1) = 0;
  }
  return this;
}
