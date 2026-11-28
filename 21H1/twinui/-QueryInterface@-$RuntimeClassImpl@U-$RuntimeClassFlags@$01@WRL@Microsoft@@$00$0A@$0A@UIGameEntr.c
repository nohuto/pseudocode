/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGameEntry@KnownGameList@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E7BF0
 * Callers:
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PAU23@@Details@WRL@Microsoft@@YGJPAPAUIGameEntry@KnownGameList@@$$QAPAU34@@Z @ 0x100E7B04 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PAU23@@Details@WRL@Microsoft@@YGJPA.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IGameEntry>::QueryInterface(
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
    && (*a2 != 1987247816
     || a2[1] != *(_DWORD *)&_GUID_7672fec8_528f_493d_ac6f_80c610e495a4.Data2
     || a2[2] != *(_DWORD *)_GUID_7672fec8_528f_493d_ac6f_80c610e495a4.Data4
     || a2[3] != *(_DWORD *)&_GUID_7672fec8_528f_493d_ac6f_80c610e495a4.Data4[4]) )
  {
    return -2147467262;
  }
  *a3 = a1;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
  return v3;
}
