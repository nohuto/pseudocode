/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@_N@Foundation@Windows@@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x101123E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<bool>>>::QueryInterface(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  int v3; // edx
  int v4; // edi
  int v5; // ebx

  v3 = a1;
  v4 = 0;
  *a3 = 0;
  if ( !*a2
    && a2[1] == *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data2
    && a2[2] == *(_DWORD *)_GUID_00000000_0000_0000_c000_000000000046.Data4
    && a2[3] == *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
  }
  else
  {
    if ( *a2 == 1856446457
      && a2[1] == *(_DWORD *)&_GUID_6ea71ff9_100d_54c3_bb4a_6922523cf9a9.Data2
      && a2[2] == *(_DWORD *)_GUID_6ea71ff9_100d_54c3_bb4a_6922523cf9a9.Data4
      && a2[3] == *(_DWORD *)&_GUID_6ea71ff9_100d_54c3_bb4a_6922523cf9a9.Data4[4] )
    {
      *a3 = a1;
      v5 = 0;
    }
    else
    {
      v5 = -2147467262;
      v3 = 0;
    }
    if ( v5 >= 0 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
    return v5;
  }
  return v4;
}
