/*
 * XREFs of sub_18005B518 @ 0x18005B518
 * Callers:
 *     sub_18005B4D0 @ 0x18005B4D0 (sub_18005B4D0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 */

void __fastcall sub_18005B518(int *a1)
{
  int i; // ebx
  __int64 v3; // rax

  if ( a1 )
  {
    for ( i = 0; i < *a1; ++i )
    {
      v3 = sub_180040E20((__int64)a1, i);
      if ( *(_QWORD *)v3 )
      {
        if ( *(char *)(v3 + 16) >= 0 )
          IUnknown_SetSite(*(IUnknown **)v3, 0LL);
      }
    }
  }
}
