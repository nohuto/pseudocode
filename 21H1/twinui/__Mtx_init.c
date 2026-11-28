/*
 * XREFs of __Mtx_init @ 0x10267C82
 * Callers:
 *     ??0StringFeedbackEngineExternal@@QAE@PAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@Z @ 0x1013DE79 (--0StringFeedbackEngineExternal@@QAE@PAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@W.c)
 * Callees:
 *     <none>
 */

int __cdecl _Mtx_init(_Mtx_t *a1, int a2)
{
  _RTL_CRITICAL_SECTION **v2; // ecx
  _RTL_CRITICAL_SECTION **v3; // edi
  _RTL_CRITICAL_SECTION *v4; // eax
  _RTL_CRITICAL_SECTION *v5; // esi
  size_t v7; // [esp+0h] [ebp-8h]

  v3 = v2;
  *v2 = 0;
  v4 = (_RTL_CRITICAL_SECTION *)_calloc(0x1800000001uLL, v7);
  v5 = v4;
  if ( !v4 )
    return 1;
  InitializeCriticalSectionEx(v4, 0xFA0u, 0);
  *v3 = v5;
  return 0;
}
