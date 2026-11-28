/*
 * XREFs of ??$_VectorReplaceAll@U?$IVector_impl@N$00@Collections@Foundation@Windows@@N@Detail@Collections@Foundation@Windows@@YGJPAU?$IVector_impl@N$00@123@IPAN@Z @ 0x1026AE0B
 * Callers:
 *     ?ReplaceAll@?$IVector_impl@N$00@Collections@Foundation@Windows@@UAGJIPAN@Z @ 0x102736D0 (-ReplaceAll@-$IVector_impl@N$00@Collections@Foundation@Windows@@UAGJIPAN@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall Windows::Foundation::Collections::Detail::_VectorReplaceAll<Windows::Foundation::Collections::IVector_impl<double,1>,double>(
        int a1,
        unsigned int a2,
        int a3)
{
  int result; // eax
  int v5; // edi
  int v6; // [esp+18h] [ebp-8h]

  result = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 60))(*(_DWORD *)(*(_DWORD *)a1 + 60), a1);
  if ( result >= 0 )
  {
    v5 = 0;
    if ( a2 )
    {
      while ( 1 )
      {
        result = (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)a1 + 52))(
                   *(_DWORD *)(*(_DWORD *)a1 + 52),
                   a1,
                   COERCE_UNSIGNED_INT64(*(double *)(a3 + 8 * v5)),
                   HIDWORD(COERCE_UNSIGNED_INT64(*(double *)(a3 + 8 * v5))));
        v6 = result;
        if ( result < 0 )
          break;
        if ( ++v5 >= a2 )
          return result;
      }
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 60))(*(_DWORD *)(*(_DWORD *)a1 + 60), a1);
      return v6;
    }
  }
  return result;
}
