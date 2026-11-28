/*
 * XREFs of ?AreSystemTimesEqual@@YG_NABU_SYSTEMTIME@@0@Z @ 0x103BCF54
 * Callers:
 *     SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x103BD55B (SetUserChoiceAndHash__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 * Callees:
 *     <none>
 */

bool __fastcall AreSystemTimesEqual(const SYSTEMTIME *a1, const SYSTEMTIME *a2)
{
  _FILETIME v4; // [esp+4h] [ebp-10h] BYREF
  _FILETIME FileTime; // [esp+Ch] [ebp-8h] BYREF

  SystemTimeToFileTime(a1, &FileTime);
  SystemTimeToFileTime(a2, &v4);
  return FileTime.dwHighDateTime == v4.dwHighDateTime && FileTime.dwLowDateTime == v4.dwLowDateTime;
}
