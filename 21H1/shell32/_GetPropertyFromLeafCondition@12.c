/*
 * XREFs of _GetPropertyFromLeafCondition@12 @ 0x69CC2EB5
 * Callers:
 *     _GetPropertyFromFilterCondition@12 @ 0x69CC2C8E (_GetPropertyFromFilterCondition@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 */

int __fastcall GetPropertyFromLeafCondition(_DWORD **a1, void *a2, _QWORD *a3)
{
  int v4; // ebx
  enum tagCONDITION_OPERATION *v6; // [esp+0h] [ebp-44h]
  struct tagPROPVARIANT *v7; // [esp+4h] [ebp-40h]
  _DWORD v8[5]; // [esp+14h] [ebp-30h] BYREF
  struct _tagpropertykey pvar; // [esp+28h] [ebp-1Ch] BYREF

  v4 = SHGetComparisonInfo(v8, a1, (struct ICondition *)&pvar.pid, &pvar, v6, v7);
  if ( v4 >= 0 )
  {
    if ( pvar.pid == 1 )
    {
      if ( a2 )
        qmemcpy(a2, v8, 0x14u);
      if ( a3 )
      {
        *a3 = *(_QWORD *)&pvar.fmtid.Data1;
        a3[1] = *(_QWORD *)pvar.fmtid.Data4;
        memset(&pvar, 0, 16);
      }
    }
    else
    {
      v4 = -2147467259;
    }
    PropVariantClear((PROPVARIANT *)&pvar);
  }
  return v4;
}
