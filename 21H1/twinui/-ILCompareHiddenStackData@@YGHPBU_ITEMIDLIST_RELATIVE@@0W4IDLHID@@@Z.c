/*
 * XREFs of ?ILCompareHiddenStackData@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1031E960
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x10221FE5 (-ILFindHiddenIDOn@@YGPBU_HIDDENITEMID@@PBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x10302A04 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?ILCompareHidden@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1031E890 (-ILCompareHidden@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 */

int __thiscall ILCompareHiddenStackData(void *this, const ITEMIDLIST *a2, const ITEMIDLIST *a3, int a4)
{
  int v4; // ecx
  const struct _HIDDENITEMID *v5; // esi
  int result; // eax
  const struct _HIDDENITEMID *v7; // [esp+Ch] [ebp-1Ch]
  _BYTE v8[20]; // [esp+10h] [ebp-18h] BYREF

  v7 = ILFindHiddenIDOn(-1091633133, a2, (const struct _HIDDENITEMID *)0xBEEF0013, (int)this);
  v5 = ILFindHiddenIDOn(-1091633133, a3, (const struct _HIDDENITEMID *)0xBEEF0013, v4);
  result = 0;
  if ( v7 )
  {
    if ( v5 )
    {
      return ILCompareHidden((int)v7, v5, a2, a3, -1091633133);
    }
    else
    {
      qmemcpy(v8, (char *)v7 + 12, sizeof(v8));
      return operator==(v8, &PKEY_Null) == 0;
    }
  }
  else if ( v5 )
  {
    qmemcpy(v8, (char *)v5 + 12, sizeof(v8));
    return (operator==(v8, &PKEY_Null) != 0) - 1;
  }
  return result;
}
