/*
 * XREFs of ?ExpandWordWheelAndOrCondition@@YGJW4tagCONDITION_TYPE@@PAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU_GUID@@PAPAX@Z @ 0x69CC180C
 * Callers:
 *     _ExpandWordWheelCondition@28 @ 0x69CC29DB (_ExpandWordWheelCondition@28.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x69964657 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHCreateAndOrConditionEx@@YGJW4tagCONDITION_TYPE@@PAUIObjectArray@@PAUIConditionFactory2@@ABU_GUID@@PAPAX@Z @ 0x69A21530 (-SHCreateAndOrConditionEx@@YGJW4tagCONDITION_TYPE@@PAUIObjectArray@@PAUIConditionFactory2@@ABU_G.c)
 *     ?SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A21750 (-SHNextObjectFromEnumUnknown@@YGJPAUIEnumUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     _ExpandWordWheelCondition@28 @ 0x69CC29DB (_ExpandWordWheelCondition@28.c)
 */

int __userpurge ExpandWordWheelAndOrCondition@<eax>(
        int a1@<edx>,
        enum tagCONDITION_TYPE a2@<ecx>,
        enum tagCONDITION_TYPE a3,
        struct _tagpropertykey *a4,
        struct IConditionFactory2 *a5,
        struct ICondition *a6,
        struct IConditionFactory2 *a7,
        void **a8,
        const struct _GUID *a9,
        void **a10)
{
  int v10; // ebx
  unsigned int Data1; // esi
  int v12; // ecx
  int v13; // edi
  int v14; // eax
  const struct _GUID *v16; // [esp+0h] [ebp-3Ch]
  const struct _GUID *v17; // [esp+0h] [ebp-3Ch]
  void **v18; // [esp+4h] [ebp-38h]
  void **v19; // [esp+4h] [ebp-38h]
  void *v22; // [esp+24h] [ebp-18h] BYREF
  void *v23; // [esp+28h] [ebp-14h] BYREF
  void *v24; // [esp+2Ch] [ebp-10h] BYREF
  struct IObjectArray *v25; // [esp+30h] [ebp-Ch] BYREF
  struct IEnumUnknown v26; // [esp+34h] [ebp-8h] BYREF

  v10 = 0;
  Data1 = a4->fmtid.Data1;
  v12 = *(_DWORD *)(a4->fmtid.Data1 + 36);
  v24 = 0;
  v13 = (*(int (__thiscall **)(int, struct _tagpropertykey *, GUID *, void **))(Data1 + 36))(
          v12,
          a4,
          &_GUID_00000100_0000_0000_c000_000000000046,
          &v22);
  if ( v13 >= 0 )
  {
    v13 = CEnumerableObjectCollection::CreateInstance(&v25, v16, v18);
    if ( v13 >= 0 )
    {
      v26.__vftable = 0;
      do
      {
        if ( SHNextObjectFromEnumUnknown((int)&_GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (int)v22, &v26, v17, v19) < 0 )
          break;
        v13 = ExpandWordWheelCondition(a1, a3, v26.__vftable, a5, a6, &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v23);
        if ( !v13 )
        {
          v13 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, const IID *const, void **), struct IObjectArray *, void *))v25->lpVtbl[1].QueryInterface)(
                  v25->lpVtbl[1].QueryInterface,
                  v25,
                  v23);
          if ( v13 >= 0 )
            ++v10;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v23 + 8))(*(_DWORD *)(*(_DWORD *)v23 + 8), v23);
        }
        (*((void (__thiscall **)(_DWORD, IEnumUnknown_vtbl *))v26.QueryInterface + 2))(
          *((_DWORD *)v26.QueryInterface + 2),
          v26.__vftable);
      }
      while ( v13 >= 0 );
      if ( v13 >= 0 )
      {
        if ( v10 )
          v14 = SHCreateAndOrConditionEx(a2, v25, a5, (const struct _GUID *)a7, &v24);
        else
          v14 = (*(int (__thiscall **)(_DWORD, struct _tagpropertykey *, struct IConditionFactory2 *, void **))a4->fmtid.Data1)(
                  *(_DWORD *)a4->fmtid.Data1,
                  a4,
                  a7,
                  &v24);
        v13 = v14;
      }
      ((void (__thiscall *)(ULONG (__stdcall *)(IObjectArray *), struct IObjectArray *))v25->lpVtbl->Release)(
        v25->lpVtbl->Release,
        v25);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
  }
  *a8 = v24;
  return v13;
}
