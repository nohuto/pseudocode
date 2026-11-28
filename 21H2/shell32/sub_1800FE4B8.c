/*
 * XREFs of sub_1800FE4B8 @ 0x1800FE4B8
 * Callers:
 *     sub_1800FC530 @ 0x1800FC530 (sub_1800FC530.c)
 *     sub_180374EE0 @ 0x180374EE0 (sub_180374EE0.c)
 *     sub_1803BED34 @ 0x1803BED34 (sub_1803BED34.c)
 *     sub_180477D18 @ 0x180477D18 (sub_180477D18.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 */

__int64 __fastcall sub_1800FE4B8(LPCWSTR lpString2)
{
  __int64 v2; // rbx
  int *v3; // rdx
  __int64 v4; // rcx
  int v5; // esi
  int i; // edi
  __int64 v7; // rax
  __int64 v8; // rax

  v2 = 0LL;
  v3 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(lpString2) + 224);
  if ( v3 )
    v5 = *v3;
  else
    v5 = 0;
  for ( i = 0; i < v5; ++i )
  {
    v7 = Global_WindowsStorage_Untyped_MountPoint(v4);
    v8 = sub_180049680(*(int **)(v7 + 224), i);
    v2 = v8;
    if ( v8 )
    {
      if ( !lstrcmpiW(*(LPCWSTR *)(v8 + 112), lpString2) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v2 + 184));
        return v2;
      }
      v2 = 0LL;
    }
  }
  return v2;
}
