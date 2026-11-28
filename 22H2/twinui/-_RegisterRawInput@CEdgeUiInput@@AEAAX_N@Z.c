/*
 * XREFs of ?_RegisterRawInput@CEdgeUiInput@@AEAAX_N@Z @ 0x18001DFCC
 * Callers:
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x1801F582C (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiInput::_RegisterRawInput(CEdgeUiInput *this, char a2)
{
  IUnknown *v4; // rcx
  _DWORD *v5; // rsi
  __int64 v6; // rax
  __int64 *v7; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 149) != a2 )
  {
    v4 = (IUnknown *)*((_QWORD *)this + 2);
    v7 = 0LL;
    if ( IUnknown_QueryService(
           v4,
           (const GUID *const)&SID_ImmersiveRawInputProvider,
           &GUID_c1235996_b084_4af2_8663_28f19352097e,
           (void **)&v7) >= 0 )
    {
      v5 = (_DWORD *)((char *)this + 156);
      v6 = *v7;
      if ( a2 )
      {
        if ( (*(int (__fastcall **)(__int64 *, CEdgeUiInput *, __int64, char *))(v6 + 24))(
               v7,
               this,
               15LL,
               (char *)this + 156) >= 0 )
          *((_BYTE *)this + 149) = a2;
      }
      else if ( (*(int (__fastcall **)(__int64 *, _QWORD))(v6 + 32))(v7, (unsigned int)*v5) >= 0 )
      {
        *v5 = 0;
        *((_BYTE *)this + 149) = 0;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
}
