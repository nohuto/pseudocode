/*
 * XREFs of ?_from_value_loop@DiagTrackStatus@EnumDetails@Utils@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x18017DFE4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017889C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_from_value_loop@DiagTrackStatus@EnumDetails@Utils@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x18017DFE4 (-_from_value_loop@DiagTrackStatus@EnumDetails@Utils@Diagnostics@Microsoft@@CA-AU-$optional@_K@be.c)
 * Callees:
 *     ?_from_value_loop@DiagTrackStatus@EnumDetails@Utils@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x18017DFE4 (-_from_value_loop@DiagTrackStatus@EnumDetails@Utils@Diagnostics@Microsoft@@CA-AU-$optional@_K@be.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::Utils::EnumDetails::DiagTrackStatus::_from_value_loop(
        _OWORD *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  __int128 *v5; // rax
  _OWORD *result; // rax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 < 5 )
  {
    if ( word_180309538[a3] == (_WORD)a2 )
    {
      LOBYTE(v7) = 1;
      v5 = &v7;
      *((_QWORD *)&v7 + 1) = a3;
    }
    else
    {
      v5 = (__int128 *)Microsoft::Diagnostics::Utils::EnumDetails::DiagTrackStatus::_from_value_loop(
                         &v7,
                         a2,
                         a3 + 1,
                         a4);
    }
    v7 = *v5;
  }
  else
  {
    *((_QWORD *)&v7 + 1) = 0LL;
    LOBYTE(v7) = 0;
  }
  result = a1;
  *a1 = v7;
  return result;
}
