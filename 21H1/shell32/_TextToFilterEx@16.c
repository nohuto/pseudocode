/*
 * XREFs of _TextToFilterEx@16 @ 0x69CB5532
 * Callers:
 *     ?_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x698EEFEA (-_SetTextFilter@CDefView@@AAEJPBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GUID@@PAPAX@Z @ 0x69A23065 (-s_CreateInstance@CFilterCondition@@SGJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@ABU_GU.c)
 *     ?TextWithLocaleToCondition@@YGJPBGKPAPAUICondition@@@Z @ 0x69A6080E (-TextWithLocaleToCondition@@YGJPBGKPAPAUICondition@@@Z.c)
 */

HRESULT __thiscall TextToFilterEx(const OLECHAR *this, int a2, void **a3)
{
  unsigned __int16 KeyboardLayout; // ax
  HRESULT Instance; // edi
  int v6; // eax
  unsigned int v8; // [esp+0h] [ebp-10h]
  const struct _GUID *v9; // [esp+0h] [ebp-10h]
  struct ICondition **v10; // [esp+4h] [ebp-Ch]
  const struct _GUID *v11; // [esp+4h] [ebp-Ch]
  void *v12; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
  Instance = TextWithLocaleToCondition(KeyboardLayout, a2, (const unsigned __int16 *)&v12, v8, v10);
  if ( Instance >= 0 )
  {
    v6 = IsEqualGUID(v9, v11);
    Instance = CFilterCondition::s_CreateInstance(
                 this,
                 0,
                 PKEY_WordWheel,
                 (v6 != 0) + 6,
                 (_DWORD **)v12,
                 &_GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                 a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  return Instance;
}
