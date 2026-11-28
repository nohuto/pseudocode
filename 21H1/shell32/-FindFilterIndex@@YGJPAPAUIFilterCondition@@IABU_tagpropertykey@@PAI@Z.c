/*
 * XREFs of ?FindFilterIndex@@YGJPAPAUIFilterCondition@@IABU_tagpropertykey@@PAI@Z @ 0x6992B801
 * Callers:
 *     ?SHGetFilterFromIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAUIFilterCondition@@@Z @ 0x6992B790 (-SHGetFilterFromIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAPAUIFilterCondition@@@Z.c)
 *     ?SHSetFilterToIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAUIFilterCondition@@PAPAU1@@Z @ 0x69A44CB2 (-SHSetFilterToIDList@@YGJPBU_ITEMID_CHILD@@ABU_tagpropertykey@@PAUIFilterCondition@@PAPAU1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge FindFilterIndex@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        struct IFilterCondition **a3,
        int *a4,
        const struct _tagpropertykey *a5,
        unsigned int *a6)
{
  unsigned int v6; // edi
  int v7; // eax
  int v8; // ebx
  const struct _GUID *v10; // [esp+0h] [ebp-30h]
  const struct _GUID *v11; // [esp+4h] [ebp-2Ch]
  int v12; // [esp+Ch] [ebp-24h]
  unsigned int v13; // [esp+10h] [ebp-20h]
  unsigned int v14[5]; // [esp+18h] [ebp-18h] BYREF

  *a4 = -1;
  v6 = 0;
  v7 = -1;
  v13 = a1;
  v12 = a2;
  do
  {
    if ( v6 >= a1 )
      break;
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**(_DWORD **)(a2 + 4 * v6) + 40))(
           *(_DWORD *)(**(_DWORD **)(a2 + 4 * v6) + 40),
           *(_DWORD *)(a2 + 4 * v6),
           v14) >= 0
      && a3[4] == (struct IFilterCondition *)v14[4]
      && IsEqualGUID(v10, v11) )
    {
      *a4 = v6;
    }
    v7 = *a4;
    ++v6;
    a1 = v13;
    a2 = v12;
  }
  while ( *a4 == -1 );
  v8 = 0;
  if ( v7 == -1 )
    return -2147467259;
  return v8;
}
