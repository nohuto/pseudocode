/*
 * XREFs of NtfsRestartInsertSimpleRoot @ 0x1C00DCF70
 * Callers:
 *     InsertSimpleRoot @ 0x1C00DCCF4 (InsertSimpleRoot.c)
 *     DoAction @ 0x1C017EF3C (DoAction.c)
 * Callees:
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsRestartChangeAttributeSize @ 0x1C00DD090 (NtfsRestartChangeAttributeSize.c)
 */

char __fastcall NtfsRestartInsertSimpleRoot(int a1, const void **a2, __int64 a3, __int64 a4, _WORD *Src)
{
  __int64 v8; // rsi
  __int64 v9; // r8
  const void *v10; // rdx
  char result; // al

  v8 = *(unsigned __int16 *)(a4 + 20) + a4 + 16;
  if ( !(unsigned __int8)NtfsRestartChangeAttributeSize(
                           a1,
                           a3,
                           a4,
                           *(_DWORD *)(a4 + 4) + (unsigned int)*((unsigned __int16 *)a2 + 4),
                           1) )
    return 0;
  v9 = *(unsigned int *)(v8 + 4);
  if ( v9 + v8 < (unsigned __int64)Src || (unsigned int)(v8 + v9 - (_DWORD)Src) > *(_DWORD *)(a3 + 28) )
    return 0;
  memmove((char *)Src + *((unsigned __int16 *)a2 + 4), Src, v8 + v9 - (_QWORD)Src);
  if ( *((__int16 *)a2 + 6) >= 0 )
  {
    memmove(Src, a2, *((unsigned __int16 *)a2 + 4));
  }
  else
  {
    memmove(Src, a2, 0x10uLL);
    memmove(Src + 8, a2[2], *((unsigned __int16 *)a2 + 5));
    v10 = a2[3];
    if ( v10 )
      memmove((char *)Src + *(unsigned __int16 *)a2, v10, *((unsigned __int16 *)a2 + 1));
    Src[6] &= ~0x8000u;
  }
  result = 1;
  *(_DWORD *)(a4 + 16) += *((unsigned __int16 *)a2 + 4);
  *(_DWORD *)(v8 + 4) += *((unsigned __int16 *)a2 + 4);
  *(_DWORD *)(v8 + 8) += *((unsigned __int16 *)a2 + 4);
  return result;
}
