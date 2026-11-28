/*
 * XREFs of IppRemoveSourcesFromMulticastSessionState @ 0x1C0097C7C
 * Callers:
 *     IppModifyMulticastSessionState @ 0x1C00965F0 (IppModifyMulticastSessionState.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C0097BA8 (IppAddSourcesToMulticastSessionState.c)
 * Callees:
 *     IppFindSessionMulticastSource @ 0x1C0172B80 (IppFindSessionMulticastSource.c)
 *     IppUndoRemoveSourcesFromMulticastSessionState @ 0x1C0173538 (IppUndoRemoveSourcesFromMulticastSessionState.c)
 */

__int64 __fastcall IppRemoveSourcesFromMulticastSessionState(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  int v5; // edi
  _QWORD *SessionMulticastSource; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  _QWORD *v14; // rcx

  v5 = 0;
  if ( !a2 )
    return 0LL;
  while ( 1 )
  {
    SessionMulticastSource = (_QWORD *)IppFindSessionMulticastSource(a1 + 32, a3 + a4 * v5, a4);
    if ( !SessionMulticastSource )
      break;
    v12 = *SessionMulticastSource;
    if ( *(_QWORD **)(*SessionMulticastSource + 8LL) != SessionMulticastSource
      || (v13 = (_QWORD *)SessionMulticastSource[1], (_QWORD *)*v13 != SessionMulticastSource) )
    {
LABEL_12:
      __fastfail(3u);
    }
    *v13 = v12;
    *(_QWORD *)(v12 + 8) = v13;
    --*(_DWORD *)(a1 + 48);
    if ( a5 )
    {
      v14 = *(_QWORD **)(a5 + 8);
      if ( *v14 != a5 )
        goto LABEL_12;
      *SessionMulticastSource = a5;
      SessionMulticastSource[1] = v14;
      *v14 = SessionMulticastSource;
      *(_QWORD *)(a5 + 8) = SessionMulticastSource;
    }
    else
    {
      ExFreePoolWithTag(SessionMulticastSource, 0);
    }
    if ( ++v5 >= a2 )
      return 0LL;
  }
  if ( a5 )
    IppUndoRemoveSourcesFromMulticastSessionState(a1, a5);
  return 3221225793LL;
}
