/*
 * XREFs of sub_1802947E8 @ 0x1802947E8
 * Callers:
 *     sub_180292030 @ 0x180292030 (sub_180292030.c)
 *     sub_180293600 @ 0x180293600 (sub_180293600.c)
 *     sub_18029417C @ 0x18029417C (sub_18029417C.c)
 * Callees:
 *     sub_18003242C @ 0x18003242C (sub_18003242C.c)
 *     sub_18029528C @ 0x18029528C (sub_18029528C.c)
 */

__int64 __fastcall sub_1802947E8(__int64 a1)
{
  int v1; // eax
  bool v2; // sf
  unsigned int v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  v1 = dword_180706994;
  if ( !dword_180706994 )
  {
    LODWORD(v5) = 0;
    dword_180706994 = 2;
    v2 = (int)sub_18003242C(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
                L"UseGrepWhenIndexerNotCurrent",
                0,
                &v5) < 0;
    v1 = dword_180706994;
    if ( !v2 )
    {
      if ( (_DWORD)v5 )
        v1 = 1;
      dword_180706994 = v1;
    }
  }
  v3 = dword_180706990;
  if ( v1 == 1 )
  {
    AcquireSRWLockShared(&stru_180707858);
    if ( GetTickCount() - dword_180706998 > 0xEA60 )
    {
      ReleaseSRWLockShared(&stru_180707858);
      AcquireSRWLockExclusive(&stru_180707858);
      if ( GetTickCount() - dword_180706998 > 0xEA60 )
      {
        dword_180706990 = sub_18029528C();
        dword_180706998 = GetTickCount();
      }
      ReleaseSRWLockExclusive(&stru_180707858);
      AcquireSRWLockShared(&stru_180707858);
    }
    v3 = dword_180706990;
    ReleaseSRWLockShared(&stru_180707858);
  }
  return v3;
}
