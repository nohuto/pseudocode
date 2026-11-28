/*
 * XREFs of ??$OnNavigateToViewInternal@AAPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AA_NAA_NAA_N@NotesManagerTraceLogging@@SGXAAPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AA_N11@Z @ 0x102DA5CA
 * Callers:
 *     ?_OnNavigateToView@NotesManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F692D (-_OnNavigateToView@NotesManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@.c)
 * Callees:
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Instance@NotesManagerLogging@@KGPAV1@XZ @ 0x10145229 (-Instance@NotesManagerLogging@@KGPAV1@XZ.c)
 */

struct NotesManagerLogging *__fastcall NotesManagerTraceLogging::OnNavigateToViewInternal<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper const * &,bool &,bool &,bool &>(
        int *a1,
        char *a2,
        char *a3,
        char *a4)
{
  struct NotesManagerLogging *result; // eax
  _DWORD *v7; // esi
  char v8; // [esp+11h] [ebp-6Fh] BYREF
  char v9; // [esp+12h] [ebp-6Eh] BYREF
  char v10; // [esp+13h] [ebp-6Dh] BYREF
  int v11; // [esp+14h] [ebp-6Ch] BYREF
  _BYTE v12[32]; // [esp+18h] [ebp-68h] BYREF
  int *v13; // [esp+38h] [ebp-48h]
  int v14; // [esp+3Ch] [ebp-44h]
  int v15; // [esp+40h] [ebp-40h]
  int v16; // [esp+44h] [ebp-3Ch]
  char *v17; // [esp+48h] [ebp-38h]
  int v18; // [esp+4Ch] [ebp-34h]
  int v19; // [esp+50h] [ebp-30h]
  int v20; // [esp+54h] [ebp-2Ch]
  char *v21; // [esp+58h] [ebp-28h]
  int v22; // [esp+5Ch] [ebp-24h]
  int v23; // [esp+60h] [ebp-20h]
  int v24; // [esp+64h] [ebp-1Ch]
  char *v25; // [esp+68h] [ebp-18h]
  int v26; // [esp+6Ch] [ebp-14h]
  int v27; // [esp+70h] [ebp-10h]
  int v28; // [esp+74h] [ebp-Ch]

  result = NotesManagerLogging::Instance();
  v7 = (_DWORD *)*((_DWORD *)result + 1);
  if ( *v7 > 5u )
  {
    v26 = 0;
    v28 = 0;
    v27 = 1;
    v8 = *a4;
    v22 = 0;
    v23 = 1;
    v24 = 0;
    v9 = *a3;
    v10 = *a2;
    v11 = *a1;
    v25 = &v8;
    v21 = &v9;
    v17 = &v10;
    v13 = &v11;
    v18 = 0;
    v19 = 1;
    v20 = 0;
    v14 = 0;
    v15 = 4;
    v16 = 0;
    return (struct NotesManagerLogging *)_tlgWriteTransfer_EventWriteTransfer(
                                           (int)v7,
                                           (unsigned __int8 *)&word_1005DE6A,
                                           0,
                                           0,
                                           6u,
                                           (PEVENT_DATA_DESCRIPTOR)v12);
  }
  return result;
}
