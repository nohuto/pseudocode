/*
 * XREFs of ?GetDescription@CConflictInterrupt@@UAGJPAPAG@Z @ 0x69BD2180
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetConflictCount@CConflictInterrupt@@UAGJPAK@Z @ 0x69BD1A70 (-GetConflictCount@CConflictInterrupt@@UAGJPAK@Z.c)
 *     ?ShowingEdpBlockedInterrupt@CConflictInterrupt@@ABE_NXZ @ 0x69BD3710 (-ShowingEdpBlockedInterrupt@CConflictInterrupt@@ABE_NXZ.c)
 */

void *__stdcall CConflictInterrupt::GetDescription(CConflictInterrupt *this, unsigned __int16 **a2)
{
  CConflictInterrupt *v2; // ecx
  int v3; // ecx
  void *ConflictCount; // esi
  unsigned int v6; // [esp+0h] [ebp-Ch]
  const char *v7; // [esp+4h] [ebp-8h]
  unsigned int v8; // [esp+8h] [ebp-4h] BYREF

  v2 = this;
  *a2 = 0;
  if ( (*((_DWORD *)this + 4) & 0xC00) == 0xC00 || CConflictInterrupt::ShowingEdpBlockedInterrupt(this) )
  {
    ConflictCount = (void *)TResourceStringAllocCopyEx<unsigned short *>(
                              g_hinst,
                              (int)a2,
                              (int)v2,
                              ResourceStringAllocCopyExCoAlloc,
                              (int)v2,
                              (void **)a2);
    if ( (int)ConflictCount < 0 )
    {
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\confirmationui.cpp",
        ConflictCount,
        v6,
        v7,
        v8);
      return ConflictCount;
    }
  }
  else
  {
    ConflictCount = (void *)CConflictInterrupt::GetConflictCount(v2, &v8);
    if ( (int)ConflictCount < 0 )
      goto LABEL_7;
    ConflictCount = (void *)TResourceStringAllocCopyEx<unsigned short *>(
                              g_hinst,
                              (int)a2,
                              v3,
                              ResourceStringAllocCopyExCoAlloc,
                              v3,
                              (void **)a2);
    if ( (int)ConflictCount < 0 )
      goto LABEL_7;
  }
  return 0;
}
