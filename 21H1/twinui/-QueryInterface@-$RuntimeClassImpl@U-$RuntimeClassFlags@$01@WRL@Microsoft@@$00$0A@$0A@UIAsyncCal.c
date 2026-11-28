/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100A5B00
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::QueryInterface(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  int v3; // edi

  v3 = 0;
  *a3 = 0;
  if ( (*a2
     || a2[1] != *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data2
     || a2[2] != *(_DWORD *)_GUID_00000000_0000_0000_c000_000000000046.Data4
     || a2[3] != *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data4[4])
    && (*a2 != 1996679036
     || a2[1] != *(_DWORD *)&_GUID_7702e77c_66f6_479b_af2b_e316cff5f814.Data2
     || a2[2] != *(_DWORD *)_GUID_7702e77c_66f6_479b_af2b_e316cff5f814.Data4
     || a2[3] != *(_DWORD *)&_GUID_7702e77c_66f6_479b_af2b_e316cff5f814.Data4[4]) )
  {
    return -2147467262;
  }
  *a3 = a1;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
  return v3;
}
