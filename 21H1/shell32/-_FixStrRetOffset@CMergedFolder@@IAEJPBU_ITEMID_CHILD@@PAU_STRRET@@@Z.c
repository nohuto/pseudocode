/*
 * XREFs of ?_FixStrRetOffset@CMergedFolder@@IAEJPBU_ITEMID_CHILD@@PAU_STRRET@@@Z @ 0x69B6689D
 * Callers:
 *     ?GetDisplayNameOf@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z @ 0x69B638B0 (-GetDisplayNameOf@CMergedFolder@@UAGJPBU_ITEMID_CHILD@@KPAU_STRRET@@@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 */

int __thiscall CMergedFolder::_FixStrRetOffset(CMergedFolder *this, const CHAR *a2, struct _STRRET *a3)
{
  int v3; // ebx
  PWSTR v4; // esi
  int v6; // [esp+8h] [ebp-8h]
  PWSTR pwszDst; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  if ( a3->uType == 1 )
  {
    v6 = lstrlenA(&a2[a3->uOffset]);
    v3 = _AllocArray<unsigned short,CTCoAllocPolicy>(v6 + 1, &pwszDst);
    if ( v3 >= 0 )
    {
      v4 = pwszDst;
      SHAnsiToUnicode(&a2[a3->uOffset], pwszDst, v6 + 1);
      v4[v6] = 0;
      a3->uType = 0;
      a3->uOffset = (UINT)v4;
    }
  }
  return v3;
}
