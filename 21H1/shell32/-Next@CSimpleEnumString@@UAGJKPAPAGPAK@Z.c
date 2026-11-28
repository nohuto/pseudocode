/*
 * XREFs of ?Next@CSimpleEnumString@@UAGJKPAPAGPAK@Z @ 0x69CF5700
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?ULongAdd@@YGJKKPAK@Z @ 0x69A8645E (-ULongAdd@@YGJKKPAK@Z.c)
 */

int __userpurge CSimpleEnumString::Next@<eax>(
        unsigned int a1@<edi>,
        unsigned int *a2@<esi>,
        CSimpleEnumString *this,
        unsigned int a4,
        unsigned __int16 **a5,
        unsigned int *a6)
{
  unsigned __int16 **v6; // ecx
  int v7; // ebx
  unsigned int v8; // esi
  unsigned int v9; // eax
  unsigned int v10; // edx
  bool v11; // cf
  unsigned int v12; // eax
  int v13; // eax
  const WCHAR *v14; // ebx
  _WORD *v15; // edx
  signed int v17; // eax
  unsigned int v18; // edi
  unsigned int v20; // [esp-8h] [ebp-1Ch]
  unsigned int *v21; // [esp-4h] [ebp-18h]
  unsigned int i; // [esp+4h] [ebp-10h]
  unsigned int v23; // [esp+Ch] [ebp-8h] BYREF
  int v24; // [esp+10h] [ebp-4h]

  v6 = a5;
  v7 = -2147024809;
  if ( a5 )
  {
    v21 = a2;
    v20 = a1;
    v7 = 1;
    v24 = 1;
    v8 = 0;
    v23 = 0;
    v9 = *((_DWORD *)this + 5);
    for ( i = v9; ; v9 = i )
    {
      v10 = *((_DWORD *)this + 3);
      v11 = v10 < v9;
      v12 = a4;
      if ( !v11 || v8 >= a4 )
        break;
      v13 = *((_DWORD *)this + 4);
      v14 = *(const WCHAR **)(v13 + 4 * v10);
      if ( v14 )
      {
        v15 = *(_WORD **)(v13 + 4 * v10);
        v24 = (int)(v14 + 1);
        while ( *v15++ )
          ;
        v7 = _AllocStringWorker<CTCoAllocPolicy>(v14, ((int)v15 - v24) >> 1, (int)v6, (char **)&v6[v8]);
        v24 = v7;
        if ( v7 < 0 )
          goto LABEL_20;
        v17 = ULongAdd(1, v8, (int *)&v23, v20, v21);
        v8 = v23;
        v7 = v17;
        v24 = v17;
        if ( v17 < 0 )
          goto LABEL_20;
        ++*((_DWORD *)this + 3);
        v6 = a5;
      }
      else
      {
        v7 = -2147467259;
        v24 = -2147467259;
      }
      if ( v7 < 0 )
      {
        v12 = a4;
        break;
      }
    }
    if ( v7 >= 0 )
    {
      v7 = v8 != v12;
      if ( a6 )
        *a6 = v8;
      if ( v8 < v12 )
        memset(&v6[v8], 0, 4 * (v12 - v8));
      return v7;
    }
LABEL_20:
    v18 = 0;
    if ( v8 )
    {
      do
      {
        CoTaskMemFree(a5[v18]);
        a5[v18++] = 0;
      }
      while ( v18 < v8 );
      v7 = v24;
    }
    if ( a6 )
      *a6 = 0;
  }
  return v7;
}
