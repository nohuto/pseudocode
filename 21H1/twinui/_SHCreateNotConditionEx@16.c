/*
 * XREFs of _SHCreateNotConditionEx@16 @ 0x10328AE5
 * Callers:
 *     ?_CreateNotCondition@CViewFilterFactory@@AAEJPAUICondition@@ABU_GUID@@PAPAX@Z @ 0x10327381 (-_CreateNotCondition@CViewFilterFactory@@AAEJPAUICondition@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall SHCreateNotConditionEx(_DWORD **a1, int a2, int a3, _DWORD *a4)
{
  int v5; // edi
  int v7; // [esp+Ch] [ebp-8h] BYREF
  int v8; // [esp+10h] [ebp-4h] BYREF

  v7 = 0;
  v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
         **a1,
         a1,
         &_GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7,
         &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, GUID *, int *))(*(_DWORD *)a2 + 32))(
           *(_DWORD *)(*(_DWORD *)a2 + 32),
           a2,
           v8,
           0,
           &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           &v7);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  *a4 = v7;
  return v5;
}
