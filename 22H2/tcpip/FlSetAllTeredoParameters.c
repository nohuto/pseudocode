/*
 * XREFs of FlSetAllTeredoParameters @ 0x1C01A4220
 * Callers:
 *     <none>
 * Callees:
 *     FlTeredoNotifyChange @ 0x1C01A4560 (FlTeredoNotifyChange.c)
 */

__int64 __fastcall FlSetAllTeredoParameters(__int64 a1)
{
  unsigned int *v1; // rdx
  __int64 v2; // rcx
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(unsigned int **)(a1 + 32);
  if ( *(_DWORD *)(a1 + 52) || *(_DWORD *)(a1 + 48) || !v1 )
    return 3221225485LL;
  v2 = *v1;
  if ( Fl6tTeredoStateReadWrite != *(_QWORD *)v1 || word_1C020AC18 != *((_WORD *)v1 + 4) )
  {
    Fl6tTeredoStateReadWrite = *(_QWORD *)v1;
    word_1C020AC18 = *((_WORD *)v1 + 4);
    v4[0] = 0LL;
    v4[1] = &Fl6tTeredoStateReadWrite;
    v4[2] = 12LL;
    FlTeredoNotifyChange(v2, v1, v4);
  }
  return 0LL;
}
