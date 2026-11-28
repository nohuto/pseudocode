/*
 * XREFs of TouchRegValue @ 0x1800EE3EC
 * Callers:
 *     SetCalendarInfoW @ 0x1800EC970 (SetCalendarInfoW.c)
 * Callees:
 *     SetCurrentUserRegValue @ 0x1800ECAD0 (SetCurrentUserRegValue.c)
 */

__int64 TouchRegValue()
{
  SetCurrentUserRegValue(&word_180284120, &unk_1802840AC, 2);
  return DeleteCurrentUserRegValue(&word_180284120);
}
