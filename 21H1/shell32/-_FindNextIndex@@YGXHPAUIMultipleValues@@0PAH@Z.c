/*
 * XREFs of ?_FindNextIndex@@YGXHPAUIMultipleValues@@0PAH@Z @ 0x69B3B7A6
 * Callers:
 *     ?_InsertValues@CPartialPropertyChangeOperation@@AAEJPAUIMultipleValues@@H@Z @ 0x69B3C363 (-_InsertValues@CPartialPropertyChangeOperation@@AAEJPAUIMultipleValues@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge _FindNextIndex(
        int a1@<edx>,
        unsigned int a2@<ecx>,
        int a3,
        struct IMultipleValues *a4,
        struct IMultipleValues *a5,
        int *a6)
{
  unsigned int v6; // edi
  int v7; // ebx
  int v8; // esi
  int v9; // [esp+14h] [ebp-24h]
  unsigned int v10; // [esp+1Ch] [ebp-1Ch]
  PROPVARIANT pvar; // [esp+20h] [ebp-18h] BYREF
  _BYTE v12[4]; // [esp+30h] [ebp-8h] BYREF

  v6 = a2;
  v9 = a1;
  v7 = 0;
  v10 = a2;
  do
  {
    if ( v7 )
      break;
    memset(&pvar, 0, sizeof(pvar));
    v6 = v10;
    if ( (*(int (__thiscall **)(_DWORD, int, unsigned int, PROPVARIANT *))(*(_DWORD *)a1 + 44))(
           *(_DWORD *)(*(_DWORD *)a1 + 44),
           a1,
           v10,
           &pvar) < 0 )
      break;
    v8 = (*(int (__thiscall **)(_DWORD, int, PROPVARIANT *, _BYTE *))(*(_DWORD *)a3 + 28))(
           *(_DWORD *)(*(_DWORD *)a3 + 28),
           a3,
           &pvar,
           v12);
    LOBYTE(v7) = v8 == 0;
    v6 = ++v10;
    PropVariantClear(&pvar);
    a1 = v9;
  }
  while ( v8 >= 0 );
  *(_DWORD *)a4 = v6;
}
