/*
 * XREFs of ?GetSortColumnsFromPropertyDescriptionList@@YGJPAUIPropertyDescriptionList@@PAUSORTCOLUMN@@IPAI@Z @ 0x69A5A5F2
 * Callers:
 *     ?GetSortColumns@CTopViewDescription@@UAGJPAUSORTCOLUMN@@IPAI@Z @ 0x69A5A560 (-GetSortColumns@CTopViewDescription@@UAGJPAUSORTCOLUMN@@IPAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __userpurge GetSortColumnsFromPropertyDescriptionList@<eax>(
        void *a1@<edx>,
        int a2@<ecx>,
        struct IPropertyDescriptionList *a3,
        struct SORTCOLUMN *a4,
        unsigned int a5,
        unsigned int *a6)
{
  int v7; // ebx
  struct IPropertyDescriptionList *v8; // edi
  unsigned int v9; // eax
  unsigned int v10; // ecx
  size_t v12; // [esp-4h] [ebp-34h]
  unsigned int v14; // [esp+14h] [ebp-1Ch]
  unsigned int v15; // [esp+18h] [ebp-18h]
  unsigned int v16; // [esp+1Ch] [ebp-14h]
  void *v17; // [esp+20h] [ebp-10h] BYREF
  unsigned int v18; // [esp+24h] [ebp-Ch] BYREF
  unsigned int v19; // [esp+28h] [ebp-8h] BYREF

  LODWORD(v12) = 24 * (_DWORD)a3;
  v16 = (unsigned int)a1;
  v15 = 0;
  memset(a1, 0, v12);
  a4->propkey.fmtid.Data1 = 0;
  v7 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         &v19);
  if ( v7 >= 0 )
  {
    v8 = (struct IPropertyDescriptionList *)v19;
    if ( v19 )
    {
      if ( v19 >= (unsigned int)a3 )
        v8 = a3;
      v9 = 0;
      v10 = 0;
      v14 = 0;
      if ( v8 )
      {
        do
        {
          if ( v7 < 0 )
            break;
          v7 = (*(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, void **))(*(_DWORD *)a2 + 16))(
                 *(_DWORD *)(*(_DWORD *)a2 + 16),
                 a2,
                 v10,
                 &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                 &v17);
          if ( v7 >= 0 )
          {
            (*(void (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v17 + 12))(
              *(_DWORD *)(*(_DWORD *)v17 + 12),
              v17,
              v16);
            (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v17 + 36))(
              *(_DWORD *)(*(_DWORD *)v17 + 36),
              v17,
              &v18);
            ++v15;
            *(_DWORD *)(v16 + 20) = 2 * ((v18 & 0x10) == 0) - 1;
            v16 += 24;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
          }
          v10 = v14 + 1;
          v14 = v10;
        }
        while ( v10 < (unsigned int)v8 );
        v9 = v15;
      }
      a4->propkey.fmtid.Data1 = v9;
    }
    else
    {
      return -2147467259;
    }
  }
  return v7;
}
