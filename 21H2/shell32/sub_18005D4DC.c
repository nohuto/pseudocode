/*
 * XREFs of sub_18005D4DC @ 0x18005D4DC
 * Callers:
 *     sub_18005D440 @ 0x18005D440 (sub_18005D440.c)
 *     sub_180507E50 @ 0x180507E50 (sub_180507E50.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_18005D4DC(UINT *a1)
{
  int v1; // ebx
  UINT v2; // eax
  __int64 v5; // rcx

  *a1 = 0;
  v1 = 0;
  v2 = dword_1807027B0;
  if ( !dword_1807027B0 )
  {
    v2 = RegisterWindowMessageW(L"ForwardMessage");
    dword_1807027B0 = v2;
    if ( !v2 )
    {
      v1 = sub_1800B4744(v5);
      if ( v1 < 0 )
        return (unsigned int)v1;
      v2 = dword_1807027B0;
    }
  }
  *a1 = v2;
  return (unsigned int)v1;
}
