/*
 * XREFs of ?InitValue@CAggregateMultipleValues@@UAGJABUtagPROPVARIANT@@@Z @ 0x69B39AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_DeleteAllItems@4 @ 0x69916330 (_DSA_DeleteAllItems@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 */

int __stdcall CAggregateMultipleValues::InitValue(CAggregateMultipleValues *this, const struct tagPROPVARIANT *a2)
{
  int appended; // ebx
  int (__thiscall *v3)(_DWORD, _DWORD, unsigned int *); // ecx
  int v4; // ecx
  signed int v5; // esi
  unsigned int v7[4]; // [esp+10h] [ebp-1Ch] BYREF
  int pitem; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v9; // [esp+24h] [ebp-8h] BYREF

  appended = (*(int (__thiscall **)(_DWORD, _DWORD, const struct tagPROPVARIANT *))(**((_DWORD **)this + 2) + 24))(
               *(_DWORD *)(**((_DWORD **)this + 2) + 24),
               *((_DWORD *)this + 2),
               a2);
  if ( appended >= 0 )
  {
    if ( *((_DWORD *)this + 3) )
      DSA_DeleteAllItems(*((HDSA *)this + 3));
    v3 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 2) + 48);
    appended = v3(v3, *((_DWORD *)this + 2), &v9);
    v5 = 0;
    if ( appended < 0 )
      goto LABEL_8;
    do
    {
      if ( v5 >= (int)v9 )
        break;
      pitem = 0;
      appended = CDSA_Base<_tagpropertykey>::AppendItem((HDSA *)this + 3, &pitem, v4);
      ++v5;
    }
    while ( appended >= 0 );
    if ( appended < 0 )
    {
LABEL_8:
      memset(v7, 0, sizeof(v7));
      (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 2) + 24))(
        *(_DWORD *)(**((_DWORD **)this + 2) + 24),
        *((_DWORD *)this + 2),
        v7);
      if ( *((_DWORD *)this + 3) )
        DSA_DeleteAllItems(*((HDSA *)this + 3));
    }
  }
  return appended;
}
