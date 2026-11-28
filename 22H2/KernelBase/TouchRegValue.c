/*
 * XREFs of TouchRegValue @ 0x1800EDF2C
 * Callers:
 *     SetCalendarInfoW @ 0x1800EC4B0 (SetCalendarInfoW.c)
 * Callees:
 *     SetCurrentUserRegValue @ 0x1800EC610 (SetCurrentUserRegValue.c)
 */

__int64 TouchRegValue()
{
  SetCurrentUserRegValue(&word_1802828F8, &unk_1802828F4, 2);
  return DeleteCurrentUserRegValue(&word_1802828F8);
}
