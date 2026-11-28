/*
 * XREFs of McGenControlCallbackV2 @ 0x1C000DF90
 * Callers:
 *     <none>
 * Callees:
 *     Etw_EnableCallback @ 0x1C000E100 (Etw_EnableCallback.c)
 *     memset @ 0x1C0022480 (memset.c)
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall McGenControlCallbackV2(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData,
        PVOID CallbackContext)
{
  UCHAR v8; // r14
  __int64 v11; // r8
  unsigned __int8 v12; // cl
  __int64 v13; // rdx
  bool v14; // r10
  int v15; // edx
  int *v16; // rcx
  int v17; // eax
  int v18; // edx
  int v19; // eax

  v8 = Level;
  if ( CallbackContext )
  {
    if ( ControlCode )
    {
      if ( ControlCode == 1 )
      {
        *(_QWORD *)&Level = 0LL;
        *((_BYTE *)CallbackContext + 40) = v8;
        *((_QWORD *)CallbackContext + 2) = MatchAnyKeyword;
        *((_QWORD *)CallbackContext + 3) = MatchAllKeyword;
        *((_DWORD *)CallbackContext + 9) = 1;
        if ( *((_WORD *)CallbackContext + 21) )
        {
          do
          {
            v12 = *((_BYTE *)CallbackContext + 40);
            v14 = 0;
            if ( *(_BYTE *)(Level + *((_QWORD *)CallbackContext + 8)) <= v12 || !v12 )
            {
              v13 = *(_QWORD *)(*((_QWORD *)CallbackContext + 7) + 8LL * Level);
              if ( !v13
                || (v13 & *((_QWORD *)CallbackContext + 2)) != 0
                && (v13 & *((_QWORD *)CallbackContext + 3)) == *((_QWORD *)CallbackContext + 3) )
              {
                v14 = 1;
              }
            }
            v15 = 1 << (Level & 0x1F);
            v16 = (int *)(*((_QWORD *)CallbackContext + 6) + 4 * ((unsigned __int64)Level >> 5));
            v17 = *v16;
            if ( v14 )
              v18 = v17 | v15;
            else
              v18 = v17 & ~v15;
            *v16 = v18;
            *(_QWORD *)&Level = (unsigned int)(Level + 1);
          }
          while ( Level < (unsigned int)*((unsigned __int16 *)CallbackContext + 21) );
        }
      }
    }
    else
    {
      v19 = *((unsigned __int16 *)CallbackContext + 21);
      *((_DWORD *)CallbackContext + 9) = 0;
      *((_BYTE *)CallbackContext + 40) = 0;
      *((_QWORD *)CallbackContext + 2) = 0LL;
      *((_QWORD *)CallbackContext + 3) = 0LL;
      if ( (_WORD)v19 )
        memset(*((void **)CallbackContext + 6), 0, 4LL * ((v19 - 1) / 32 + 1));
    }
    LOBYTE(v11) = v8;
    Etw_EnableCallback(SourceId, ControlCode, v11, MatchAnyKeyword, MatchAllKeyword, FilterData, CallbackContext);
  }
}
