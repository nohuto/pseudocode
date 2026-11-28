/*
 * XREFs of ?Initialize@CPublishBase@@UAEJPBG@Z @ 0x69C4DB30
 * Callers:
 *     ?Initialize@CPublishedItem@@UAEJPBG@Z @ 0x69C4DB80 (-Initialize@CPublishedItem@@UAEJPBG@Z.c)
 *     ?Initialize@CPublishedMessage@@UAEJPBG@Z @ 0x69C4DBC0 (-Initialize@CPublishedMessage@@UAEJPBG@Z.c)
 *     ?Initialize@CPublishedUsersFilesDescription@@UAEJPBG@Z @ 0x69C4DBF0 (-Initialize@CPublishedUsersFilesDescription@@UAEJPBG@Z.c)
 *     _CDiscretionaryShareUser_CreateInstance@12 @ 0x69C51B46 (_CDiscretionaryShareUser_CreateInstance@12.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CPublishBase::Initialize(void **this, unsigned __int16 *a2)
{
  int result; // eax

  if ( !a2 )
    return PSCreateMemoryPropertyStore(&_GUID_71604b0f_97b0_4764_8577_2f13e98a1422, this + 3);
  result = _AllocStringWorker<CTLocalAllocPolicy>(a2, wcslen(a2), 1, this + 4);
  if ( result >= 0 )
    return PSCreateMemoryPropertyStore(&_GUID_71604b0f_97b0_4764_8577_2f13e98a1422, this + 3);
  return result;
}
