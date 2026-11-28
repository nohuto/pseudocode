/*
 * XREFs of ?_IsEqualLeafCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z @ 0x69A61EEF
 * Callers:
 *     ?IsEqualCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z @ 0x69A5EAC6 (-IsEqualCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPROPVARIANT@@@Z @ 0x69A2160E (-SHGetComparisonInfo@@YGJPAUICondition@@PAU_tagpropertykey@@PAW4tagCONDITION_OPERATION@@PAUtagPR.c)
 */

int __userpurge _IsEqualLeafCondition@<eax>(
        _DWORD **a1@<edx>,
        _DWORD **a2@<ecx>,
        struct ICondition *a3,
        struct ICondition *a4,
        struct IPropertyKeyStore *a5)
{
  int v6; // edi
  size_t v8; // [esp-4h] [ebp-68h]
  enum tagCONDITION_OPERATION *v9; // [esp+0h] [ebp-64h]
  enum tagCONDITION_OPERATION *v10; // [esp+0h] [ebp-64h]
  struct tagPROPVARIANT *v11; // [esp+4h] [ebp-60h]
  struct tagPROPVARIANT *v12; // [esp+4h] [ebp-60h]
  _DWORD Buf2[5]; // [esp+Ch] [ebp-58h] BYREF
  PROPVARIANT propvar1; // [esp+20h] [ebp-44h] BYREF
  struct _tagpropertykey propvar2; // [esp+30h] [ebp-34h] BYREF
  int v16; // [esp+50h] [ebp-14h]
  struct ICondition v17; // [esp+54h] [ebp-10h] BYREF
  struct ICondition v18; // [esp+58h] [ebp-Ch] BYREF

  v6 = 0;
  if ( SHGetComparisonInfo(&propvar2.pid, a2, &v18, (struct _tagpropertykey *)&propvar1, v9, v11) >= 0 )
  {
    if ( SHGetComparisonInfo(Buf2, a1, &v17, &propvar2, v10, v12) >= 0 )
    {
      if ( v16 != Buf2[4]
        || (LODWORD(v8) = 16, memcmp(&propvar2.pid, Buf2, v8))
        || ((v6 = 1, !a3)
         || ((int (__thiscall *)(HRESULT (__stdcall *)(ICondition *, ULARGE_INTEGER *), struct ICondition *, DWORD *))a3->lpVtbl->GetSizeMax)(
              a3->lpVtbl->GetSizeMax,
              a3,
              &propvar2.pid))
        && (v18.lpVtbl != v17.lpVtbl
         || PropVariantCompareEx(&propvar1, (const PROPVARIANT *const)&propvar2, PVCU_DEFAULT, 0)) )
      {
        v6 = 0;
      }
      PropVariantClear((PROPVARIANT *)&propvar2);
    }
    PropVariantClear(&propvar1);
  }
  return v6;
}
