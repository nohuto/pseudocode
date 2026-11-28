/*
 * XREFs of sub_1801EB5E0 @ 0x1801EB5E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F58D0 @ 0x1801F58D0 (sub_1801F58D0.c)
 */

__int64 __fastcall sub_1801EB5E0(__int64 a1, const WCHAR *a2)
{
  unsigned int v3; // ebx
  int DriveNumberW; // eax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( (int)sub_1801F58D0(a1 + 20, &v6) >= 0 )
  {
    DriveNumberW = PathGetDriveNumberW(a2);
    return v6 == DriveNumberW;
  }
  return v3;
}
