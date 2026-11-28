/*
 * XREFs of ?GetValue@CPropertyControlBase@@UAGJABU_GUID@@PAPAX@Z @ 0x69BE72E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CreateSimplePropertyChangeFromUnknown@16 @ 0x69BE8E17 (_CreateSimplePropertyChangeFromUnknown@16.c)
 *     _CreateFilterConditionFromPropertyValue@20 @ 0x69CC2753 (_CreateFilterConditionFromPropertyValue@20.c)
 */

int __stdcall CPropertyControlBase::GetValue(CPropertyControlBase *this, const struct _GUID *a2, void **a3)
{
  int v3; // edi
  int FilterConditionFromPropertyValue; // eax
  int v5; // ecx
  const struct _GUID *v7; // [esp+0h] [ebp-20h]
  const struct _GUID *v8; // [esp+0h] [ebp-20h]
  const struct _GUID *v9; // [esp+0h] [ebp-20h]
  const struct _GUID *v10; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v11; // [esp+4h] [ebp-1Ch]
  const struct _GUID *v12; // [esp+4h] [ebp-1Ch]
  void *v13; // [esp+18h] [ebp-8h] BYREF

  v3 = (*(int (__thiscall **)(char *, const struct _GUID *, void **))(*((_DWORD *)this - 8) + 64))(
         (char *)this - 32,
         a2,
         a3);
  if ( v3 < 0 && (IsEqualGUID(v7, v10) || IsEqualGUID(v8, v11)) )
  {
    v3 = (*(int (__thiscall **)(char *, GUID *, void **))(*((_DWORD *)this - 8) + 64))(
           (char *)this - 32,
           &_GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
           &v13);
    if ( v3 >= 0 )
    {
      if ( IsEqualGUID(v8, v11) )
      {
        FilterConditionFromPropertyValue = CreateSimplePropertyChangeFromUnknown(a2, a3);
      }
      else
      {
        if ( !IsEqualGUID(v9, v12) )
        {
          v3 = -2147418113;
          goto LABEL_11;
        }
        FilterConditionFromPropertyValue = CreateFilterConditionFromPropertyValue(v5, a2, a3);
      }
      v3 = FilterConditionFromPropertyValue;
LABEL_11:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
    }
  }
  return v3;
}
