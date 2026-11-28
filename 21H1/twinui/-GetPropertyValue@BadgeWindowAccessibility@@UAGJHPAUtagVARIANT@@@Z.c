/*
 * XREFs of ?GetPropertyValue@BadgeWindowAccessibility@@UAGJHPAUtagVARIANT@@@Z @ 0x102407F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z @ 0x1024091A (-InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z.c)
 */

void *__stdcall BadgeWindowAccessibility::GetPropertyValue(
        BadgeWindowAccessibility *this,
        int a2,
        struct tagVARIANT *pvarg)
{
  void *v3; // eax
  void *v4; // esi
  void *v5; // eax
  void *v7; // eax
  void *inited; // eax
  const unsigned __int16 *v9; // [esp+0h] [ebp-50h]
  unsigned int v10; // [esp+0h] [ebp-50h]
  unsigned int v11; // [esp+0h] [ebp-50h]
  char *v12; // [esp+4h] [ebp-4Ch]
  const char *v13; // [esp+4h] [ebp-4Ch]
  const char *v14; // [esp+4h] [ebp-4Ch]
  double v15[4]; // [esp+8h] [ebp-48h] BYREF
  DOUBLE prgn[4]; // [esp+28h] [ebp-28h] BYREF
  int retaddr; // [esp+54h] [ebp+4h]

  VariantInit(pvarg);
  switch ( a2 )
  {
    case 30001:
      v7 = (void *)(*(int (__thiscall **)(_DWORD, char *, double *))(*((_DWORD *)this + 1) + 20))(
                     *(_DWORD *)(*((_DWORD *)this + 1) + 20),
                     (char *)this + 4,
                     v15);
      v4 = v7;
      if ( (int)v7 >= 0 )
      {
        prgn[0] = v15[0];
        prgn[1] = v15[1];
        prgn[2] = v15[2];
        prgn[3] = v15[3];
        inited = (void *)InitVariantFromDoubleArray(prgn, 4u, pvarg);
        v4 = inited;
        if ( (int)inited < 0 )
          wil::details::in1diag3::Return_Hr(
            90,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
            inited,
            (unsigned int)v9,
            v12,
            SLODWORD(v15[0]));
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          87,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
          v7,
          (unsigned int)v9,
          v12,
          SLODWORD(v15[0]));
      }
      return v4;
    case 30003:
      pvarg->vt = 3;
      pvarg->lVal = 50022;
      return 0;
    case 30005:
      v5 = (void *)InitVariantFromString(v9, (struct tagVARIANT *)v12);
      v4 = v5;
      if ( (int)v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          72,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
          v5,
          v11,
          v14,
          SLODWORD(v15[0]));
        return v4;
      }
      return 0;
  }
  if ( a2 != 30011 )
  {
    if ( a2 == 30017 )
    {
      pvarg->vt = 11;
      pvarg->iVal = 0;
    }
    return 0;
  }
  v3 = (void *)InitVariantFromString(v9, (struct tagVARIANT *)v12);
  v4 = v3;
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    68,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
    v3,
    v10,
    v13,
    SLODWORD(v15[0]));
  return v4;
}
