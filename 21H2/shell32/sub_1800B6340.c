/*
 * XREFs of sub_1800B6340 @ 0x1800B6340
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_1805A6550 @ 0x1805A6550 (sub_1805A6550.c)
 */

__int64 __fastcall sub_1800B6340(__int64 a1)
{
  float v1; // xmm0_4
  float v2; // xmm0_4
  int v4; // ebx
  __int64 v5; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 16) > 0x3E7u || *(_DWORD *)(a1 + 20) > 0x3E7u )
  {
    v4 = sub_1805A6550(L"GridWorkspaceWorker has invalid Grid size");
    if ( v4 < 0 )
    {
      v5 = 27LL;
      goto LABEL_15;
    }
  }
  else
  {
    v1 = *(float *)(a1 + 24);
    if ( v1 < 0.0 || v1 >= 1.0 || (v2 = *(float *)(a1 + 28), v2 < 0.0) || v2 >= 1.0 )
    {
      v4 = sub_1805A6550(L"GridWorkspaceWorker has invalid Gutter size");
      if ( v4 < 0 )
      {
        v5 = 32LL;
        goto LABEL_15;
      }
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 32) & 0xFFFFFFF8) == 0 )
        return 0LL;
      v4 = sub_1805A6550(L"GridWorkspaceWorker has invalid info flags");
      if ( v4 < 0 )
      {
        v5 = 37LL;
LABEL_15:
        sub_1800D1940(
          retaddr,
          v5,
          "shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
          (unsigned int)v4);
      }
    }
  }
  return (unsigned int)v4;
}
