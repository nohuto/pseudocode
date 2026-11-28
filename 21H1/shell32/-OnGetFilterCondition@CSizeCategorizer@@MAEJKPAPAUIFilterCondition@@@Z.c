/*
 * XREFs of ?OnGetFilterCondition@CSizeCategorizer@@MAEJKPAPAUIFilterCondition@@@Z @ 0x69A829B0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateFilterConditionRange@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@2300PAPAUIFilterCondition@@@Z @ 0x69A80B20 (-CreateFilterConditionRange@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARI.c)
 *     ?CreateFilterConditionValueEx@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVARIANT@@0PAPAUIFilterCondition@@@Z @ 0x69A80BA6 (-CreateFilterConditionValueEx@@YGJPBG0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@ABUtagPROPVA.c)
 */

HRESULT __thiscall CSizeCategorizer::OnGetFilterCondition(
        CSizeCategorizer *this,
        UINT uID,
        struct IFilterCondition **a3)
{
  int v3; // esi
  enum tagCONDITION_OPERATION v4; // ecx
  int *v6; // ecx
  int v7; // eax
  _DWORD *v8; // edi
  struct _tagpropertykey *v9; // esi
  const unsigned __int16 *v10; // [esp+0h] [ebp-840h]
  struct IFilterCondition **v11; // [esp+4h] [ebp-83Ch]
  struct _tagpropertykey v13; // [esp+18h] [ebp-828h] BYREF
  int v14; // [esp+2Ch] [ebp-814h]
  int v15; // [esp+30h] [ebp-810h]
  int v16; // [esp+34h] [ebp-80Ch]
  WCHAR Buffer[1026]; // [esp+38h] [ebp-808h] BYREF

  v3 = 0;
  *a3 = 0;
  if ( uID == -10 )
    LoadStringW(g_hinst, 0x3027u, Buffer, 1024);
  else
    LoadStringW(g_hinst, uID, Buffer, 1024);
  memset(&v13.fmtid.Data2, 0, 12);
  v13.fmtid.Data1 = 21;
  if ( uID == 12320 )
    return CreateFilterConditionValueEx(
             Buffer,
             (const unsigned __int16 *)this + 6,
             (const unsigned __int16 *)1,
             &v13,
             v4,
             (struct tagPROPVARIANT *)a3,
             v10,
             v11);
  v6 = (int *)&stru_6987EA08;
  if ( !*((_DWORD *)this + 28) )
    v6 = dword_6987EA58;
  v7 = -1;
  v8 = v6 + 2;
  do
  {
    if ( v3 >= 5 )
      break;
    if ( uID == *v8 )
      v7 = v3;
    ++v3;
    v8 += 4;
  }
  while ( v7 == -1 );
  v9 = (struct _tagpropertykey *)((char *)this + 12);
  if ( v7 == -1 )
  {
    *(_DWORD *)v13.fmtid.Data4 = v6[16];
    *(_DWORD *)&v13.fmtid.Data4[4] = v6[17];
    return CreateFilterConditionValueEx(
             Buffer,
             (const unsigned __int16 *)this + 6,
             (const unsigned __int16 *)6,
             &v13,
             (enum tagCONDITION_OPERATION)v6,
             (struct tagPROPVARIANT *)a3,
             v10,
             v11);
  }
  else
  {
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v13.pid = 21;
    if ( v7 )
    {
      v15 = v6[4 * v7 - 4];
      v16 = v6[4 * v7 - 3];
      *(_DWORD *)v13.fmtid.Data4 = v6[4 * v7];
      *(_DWORD *)&v13.fmtid.Data4[4] = v6[4 * v7 + 1];
      return CreateFilterConditionRange(
               Buffer,
               v9,
               (const unsigned __int16 *)6,
               (struct tagPROPVARIANT *)&v13.pid,
               (enum tagCONDITION_OPERATION)v6,
               (const struct tagPROPVARIANT *)&v13,
               (enum tagCONDITION_OPERATION)v6,
               (const struct tagPROPVARIANT *)v6,
               (void **)a3,
               v10,
               v11);
    }
    else
    {
      *(_DWORD *)v13.fmtid.Data4 = *v6;
      *(_DWORD *)&v13.fmtid.Data4[4] = v6[1];
      return CreateFilterConditionRange(
               Buffer,
               v9,
               (const unsigned __int16 *)4,
               (struct tagPROPVARIANT *)&v13.pid,
               (enum tagCONDITION_OPERATION)v6,
               (const struct tagPROPVARIANT *)&v13,
               (enum tagCONDITION_OPERATION)v6,
               (const struct tagPROPVARIANT *)v6,
               (void **)a3,
               v10,
               v11);
    }
  }
}
