/*
 * XREFs of ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AAEJXZ @ 0x69AC40B3
 * Callers:
 *     ?InitializeEnum@CCategoryEnum@@UAGJPAUIItemStore@@PAUIItemKeyArray@@ABU_tagpropertykey@@HW4tagCATENUMTYPE@@KW4tagFILTERIDLISTTYPE@@PAUIViewStateInfo@@@Z @ 0x69AC3500 (-InitializeEnum@CCategoryEnum@@UAGJPAUIItemStore@@PAUIItemKeyArray@@ABU_tagpropertykey@@HW4tagCA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z @ 0x69957612 (-_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AddItem@CCategoryEntry@@QAEJPBUtagITEMKEY@@@Z @ 0x69AC305E (-AddItem@CCategoryEntry@@QAEJPBUtagITEMKEY@@@Z.c)
 *     ?_AddItem@CCategoryEnum@@AAEJPBUtagITEMKEY@@@Z @ 0x69AC3B28 (-_AddItem@CCategoryEnum@@AAEJPBUtagITEMKEY@@@Z.c)
 */

int __thiscall CCategoryEnum::_CreateNonCategorizedItemsDPA(CCategoryEnum *this)
{
  int v1; // edi
  int j; // edx
  int (__thiscall *v4)(_DWORD, _DWORD, int, _BYTE *); // ecx
  int (__thiscall *v5)(_DWORD, _DWORD, _DWORD, _BYTE *, _DWORD, _DWORD, _DWORD, GUID *, void **); // ecx
  signed int ElementCount; // eax
  signed int v7; // esi
  signed int v8; // edi
  int *v9; // ecx
  ULONG v10; // eax
  CCategoryEntry *Ptr; // eax
  INT_PTR v13; // [esp+28h] [ebp-4Ch]
  int v14; // [esp+3Ch] [ebp-38h]
  int v15; // [esp+40h] [ebp-34h]
  void *v16; // [esp+44h] [ebp-30h] BYREF
  int i; // [esp+48h] [ebp-2Ch] BYREF
  ULONG i_4; // [esp+4Ch] [ebp-28h] BYREF
  ULONG pnVal; // [esp+50h] [ebp-24h] BYREF
  _BYTE v20[8]; // [esp+54h] [ebp-20h] BYREF
  PROPVARIANT propvar; // [esp+5Ch] [ebp-18h] BYREF

  v1 = 0;
  for ( j = 0; ; j = v14 + 1 )
  {
    v14 = j;
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, int, _BYTE *))(**((_DWORD **)this + 7) + 16);
    if ( v4(v4, *((_DWORD *)this + 7), j, v20) )
      break;
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _BYTE *, _DWORD, _DWORD, _DWORD, GUID *, void **))(**((_DWORD **)this + 6) + 40);
    v1 = v5(v5, *((_DWORD *)this + 6), 0, v20, 0, 0, 0, &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &v16);
    if ( v1 >= 0 )
    {
      memset(&propvar, 0, sizeof(propvar));
      v1 = (*(int (__thiscall **)(_DWORD, void *, char *, PROPVARIANT *))(*(_DWORD *)v16 + 20))(
             *(_DWORD *)(*(_DWORD *)v16 + 20),
             v16,
             (char *)this + 76,
             &propvar);
      v15 = v1;
      if ( v1 >= 0 )
      {
        ElementCount = PropVariantGetElementCount(&propvar);
        i_4 = ElementCount;
        if ( ElementCount )
        {
          v7 = 0;
          if ( ElementCount > 0 )
          {
            v8 = i_4;
            do
            {
              if ( PropVariantGetUInt32Elem(&propvar, v7, &pnVal) >= 0 )
              {
                v10 = pnVal;
              }
              else
              {
                v10 = -2;
                pnVal = -2;
              }
              if ( v10 != -2 )
              {
                i_4 = v10;
                if ( CByteHashTable::_GetValue(
                       (CCategoryEnum *)((char *)this + 120),
                       (const unsigned __int8 *)&i_4,
                       4u,
                       0,
                       v9,
                       (unsigned __int8 *)&i,
                       4u) >= 0 )
                {
                  LODWORD(v13) = i;
                  Ptr = (CCategoryEntry *)g_pfn_DPA_GetPtr(*((HDPA *)this + 28), v13);
                  CCategoryEntry::AddItem(Ptr, (const struct tagITEMKEY *)v20);
                }
              }
              ++v7;
            }
            while ( v7 < v8 );
            v1 = v15;
          }
        }
        else
        {
          v1 = CCategoryEnum::_AddItem(this, (const struct tagITEMKEY *)v20);
        }
        PropVariantClear(&propvar);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v16 + 8))(*(_DWORD *)(*(_DWORD *)v16 + 8), v16);
    }
  }
  return v1;
}
