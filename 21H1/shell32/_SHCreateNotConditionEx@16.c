/*
 * XREFs of _SHCreateNotConditionEx@16 @ 0x69A529D0
 * Callers:
 *     ?_CreateAttribCondition@CDefView@@AAEJPAUIConditionFactory2@@KW4ATTRIB_CONDITION_TYPE@1@ABU_GUID@@PAPAX@Z @ 0x69A49B26 (-_CreateAttribCondition@CDefView@@AAEJPAUIConditionFactory2@@KW4ATTRIB_CONDITION_TYPE@1@ABU_GUID.c)
 *     _SHCreateNotCondition@12 @ 0x69A95330 (_SHCreateNotCondition@12.c)
 *     ?_CreatePlaceholderStatusNotCondition@CFSTransfer@@AAEJIABU_GUID@@PAPAX@Z @ 0x69C17296 (-_CreatePlaceholderStatusNotCondition@CFSTransfer@@AAEJIABU_GUID@@PAPAX@Z.c)
 *     ?ExpandWordWheelNotCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU_GUID@@PAPAX@Z @ 0x69CC1D4E (-ExpandWordWheelNotCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall SHCreateNotConditionEx(_DWORD **a1, int a2, int a3, _DWORD *a4)
{
  int v4; // edi
  int v6; // [esp+14h] [ebp-Ch] BYREF
  void *v7; // [esp+18h] [ebp-8h] BYREF

  v6 = 0;
  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**a1)(
         **a1,
         a1,
         &_GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
         &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, int, void *, _DWORD, int, int *))(*(_DWORD *)a2 + 32))(
           *(_DWORD *)(*(_DWORD *)a2 + 32),
           a2,
           v7,
           0,
           a3,
           &v6);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  *a4 = v6;
  return v4;
}
