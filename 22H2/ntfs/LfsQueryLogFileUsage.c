/*
 * XREFs of LfsQueryLogFileUsage @ 0x1C011DD54
 * Callers:
 *     NtfsQueryLogFileUsage @ 0x1C00147E0 (NtfsQueryLogFileUsage.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C001472C (LfsReleaseLch.c)
 *     LfsCurrentAvailSpace @ 0x1C011DE78 (LfsCurrentAvailSpace.c)
 */

__int64 __fastcall LfsQueryLogFileUsage(__int64 a1, _WORD *a2)
{
  __int64 v4; // r14
  BOOLEAN v5; // di
  __int64 v6; // r11
  _QWORD *v7; // r11
  int v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v10 = 0LL;
  v9 = 0;
  v4 = 0LL;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  v5 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 0);
  if ( v5 && (v6 = *(_QWORD *)(a1 + 24)) != 0 )
  {
    if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v6 + 200) + 8LL)
      || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v6 + 208) + 20LL) )
    {
      ExRaiseStatus(-1073741790);
    }
    LfsCurrentAvailSpace(*(_QWORD *)(a1 + 24), &v10, &v9);
    v10 -= v7[48];
    *a2 = 100 - 100 * v10 / v7[46];
    v4 = v7[3];
  }
  else
  {
    *a2 = 0;
  }
  if ( v5 && ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v4;
}
