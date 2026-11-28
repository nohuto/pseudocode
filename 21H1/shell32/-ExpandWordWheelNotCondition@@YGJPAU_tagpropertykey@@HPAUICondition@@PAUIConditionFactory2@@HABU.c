/*
 * XREFs of ?ExpandWordWheelNotCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU_GUID@@PAPAX@Z @ 0x69CC1D4E
 * Callers:
 *     _ExpandWordWheelCondition@28 @ 0x69CC29DB (_ExpandWordWheelCondition@28.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHCreateNotConditionEx@16 @ 0x69A529D0 (_SHCreateNotConditionEx@16.c)
 *     _ExpandWordWheelCondition@28 @ 0x69CC29DB (_ExpandWordWheelCondition@28.c)
 */

int __userpurge ExpandWordWheelNotCondition@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct _tagpropertykey *a3,
        int a4,
        struct ICondition *a5,
        struct IConditionFactory2 *a6,
        _DWORD *a7,
        const struct _GUID *a8,
        void **a9)
{
  int v9; // ebx
  unsigned int Data1; // esi
  int v11; // ecx
  int v12; // edi
  int v16; // [esp+20h] [ebp-10h] BYREF
  void *v17; // [esp+24h] [ebp-Ch] BYREF
  void *v18; // [esp+28h] [ebp-8h] BYREF

  v9 = 0;
  Data1 = a3->fmtid.Data1;
  v11 = *(_DWORD *)(a3->fmtid.Data1 + 36);
  v16 = 0;
  v12 = (*(int (__thiscall **)(int, struct _tagpropertykey *, GUID *, void **))(Data1 + 36))(
          v11,
          a3,
          &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
          &v17);
  if ( v12 >= 0 )
  {
    v12 = ExpandWordWheelCondition(a2, a1, v17, a4, a5, &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v18);
    if ( !v12 )
    {
      v12 = SHCreateNotConditionEx((_DWORD **)v18, a4, (int)a6, &v16);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
      v9 = v16;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
  }
  *a7 = v9;
  return v12;
}
