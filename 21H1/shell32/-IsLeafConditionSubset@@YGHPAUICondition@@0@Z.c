/*
 * XREFs of ?IsLeafConditionSubset@@YGHPAUICondition@@0@Z @ 0x69CC236B
 * Callers:
 *     ?IsConditionSubset@@YGHPAUICondition@@0@Z @ 0x69CC2034 (-IsConditionSubset@@YGHPAUICondition@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 */

int __fastcall IsLeafConditionSubset(struct IConditionVtbl *a1, _DWORD **a2)
{
  int (__thiscall *v2)(_DWORD, struct IConditionVtbl *, unsigned int *); // esi
  int v4; // edi
  int v5; // eax
  PCWSTR v6; // eax
  const WCHAR *v7; // ebx
  _WORD *v8; // esi
  PCWSTR v9; // ecx
  int v11; // esi
  PCWSTR v12; // eax
  const WCHAR *v13; // edx
  _WORD *v14; // ecx
  int v16; // ecx
  size_t v18; // [esp-4h] [ebp-74h]
  enum tagCONDITION_OPERATION *v19; // [esp+0h] [ebp-70h]
  enum tagCONDITION_OPERATION *v20; // [esp+0h] [ebp-70h]
  struct tagPROPVARIANT *v21; // [esp+4h] [ebp-6Ch]
  struct tagPROPVARIANT *v22; // [esp+4h] [ebp-6Ch]
  PCWSTR v23; // [esp+Ch] [ebp-64h]
  _DWORD Buf1[5]; // [esp+10h] [ebp-60h] BYREF
  _DWORD Buf2[5]; // [esp+24h] [ebp-4Ch] BYREF
  struct _tagpropertykey propvar1; // [esp+38h] [ebp-38h] BYREF
  struct ICondition v27; // [esp+5Ch] [ebp-14h] BYREF
  unsigned int v28; // [esp+60h] [ebp-10h] BYREF
  unsigned int v29; // [esp+64h] [ebp-Ch] BYREF
  struct ICondition v30; // [esp+68h] [ebp-8h] BYREF

  v2 = (int (__thiscall *)(_DWORD, struct IConditionVtbl *, unsigned int *))*((_DWORD *)a1->QueryInterface + 8);
  v30.lpVtbl = a1;
  v4 = 0;
  if ( v2(v2, a1, &v29) >= 0
    && ((int (__thiscall *)(_DWORD, _DWORD **, unsigned int *))(*a2)[8])((*a2)[8], a2, &v28) >= 0
    && v29 == v28
    && SHGetComparisonInfo(Buf1, v30.lpVtbl, &v27, &propvar1, v19, v21) >= 0 )
  {
    if ( SHGetComparisonInfo(Buf2, a2, &v30, (struct _tagpropertykey *)&propvar1.pid, v20, v22) < 0 )
    {
LABEL_25:
      PropVariantClear((PROPVARIANT *)&propvar1);
      return v4;
    }
    if ( Buf1[4] == Buf2[4] )
    {
      LODWORD(v18) = 16;
      if ( !memcmp(Buf1, Buf2, v18) && v27.lpVtbl == v30.lpVtbl && LOWORD(propvar1.fmtid.Data1) == LOWORD(propvar1.pid) )
      {
        if ( LOWORD(propvar1.fmtid.Data1) != 8 && LOWORD(propvar1.fmtid.Data1) != 31 )
        {
          v5 = PropVariantCompareEx(
                 (const PROPVARIANT *const)&propvar1,
                 (const PROPVARIANT *const)&propvar1.pid,
                 PVCU_DEFAULT,
                 1);
LABEL_22:
          if ( !v5 )
            v4 = 1;
          goto LABEL_24;
        }
        v6 = PropVariantToStringWithDefault((const PROPVARIANT *const)&propvar1, 0);
        v7 = v6;
        if ( v6 )
        {
          v8 = v6;
          v9 = v6 + 1;
          while ( *v8++ )
            ;
          v11 = v8 - v9;
          v12 = PropVariantToStringWithDefault((const PROPVARIANT *const)&propvar1.pid, 0);
          v13 = v12;
          if ( v12 )
          {
            v14 = v12;
            v23 = v12 + 1;
            while ( *v14++ )
              ;
            v16 = v14 - v23;
            if ( v16 >= v11 )
              v16 = v11;
            v5 = StrCmpNIW(v13, v7, v16);
            goto LABEL_22;
          }
        }
      }
    }
LABEL_24:
    PropVariantClear((PROPVARIANT *)&propvar1.pid);
    goto LABEL_25;
  }
  return v4;
}
