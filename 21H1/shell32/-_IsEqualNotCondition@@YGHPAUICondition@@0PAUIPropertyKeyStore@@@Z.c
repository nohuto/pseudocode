/*
 * XREFs of ?_IsEqualNotCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z @ 0x69A61FBB
 * Callers:
 *     ?IsEqualCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z @ 0x69A5EAC6 (-IsEqualCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsEqualCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z @ 0x69A5EAC6 (-IsEqualCondition@@YGHPAUICondition@@0PAUIPropertyKeyStore@@@Z.c)
 */

int __userpurge _IsEqualNotCondition@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct ICondition *a3,
        struct ICondition *a4,
        struct IPropertyKeyStore *a5)
{
  int v6; // edi
  struct ICondition *v8; // [esp+0h] [ebp-1Ch]
  struct IPropertyKeyStore *v9; // [esp+4h] [ebp-18h]
  void *v10; // [esp+10h] [ebp-Ch] BYREF
  void *v11; // [esp+14h] [ebp-8h] BYREF

  v6 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)a2 + 36))(
         *(_DWORD *)(*(_DWORD *)a2 + 36),
         a2,
         &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
         &v10) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)a1 + 36))(
           *(_DWORD *)(*(_DWORD *)a1 + 36),
           a1,
           &_GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           &v11) >= 0 )
    {
      v6 = IsEqualCondition((_DWORD **)v11, (_DWORD **)v10, a3, v8, v9);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return v6;
}
