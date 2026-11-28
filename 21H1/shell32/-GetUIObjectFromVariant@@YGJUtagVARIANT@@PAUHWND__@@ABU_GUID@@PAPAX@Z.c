/*
 * XREFs of ?GetUIObjectFromVariant@@YGJUtagVARIANT@@PAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69CCB0F9
 * Callers:
 *     ?_MoveOrCopy@CFolder@@AAEJIUtagVARIANT@@0@Z @ 0x69CCBAC2 (-_MoveOrCopy@CFolder@@AAEJIUtagVARIANT@@0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     _SHGetUIObjectFromFullPIDL@16 @ 0x6996A49B (_SHGetUIObjectFromFullPIDL@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _VariantToIDList@8 @ 0x69CF709D (_VariantToIDList@8.c)
 */

HRESULT __userpurge GetUIObjectFromVariant@<eax>(
        int a1@<ecx>,
        struct tagVARIANT a2,
        HWND a3,
        const struct _GUID *a4,
        void **a5)
{
  signed int v5; // ebx
  HRESULT v6; // edi
  __int16 v7; // ax
  int v8; // esi
  signed int v9; // ecx
  LPVOID *v10; // edi
  unsigned int v12; // [esp+0h] [ebp-5Ch]
  void **v13; // [esp+4h] [ebp-58h]
  char *v15; // [esp+18h] [ebp-44h]
  char *v16; // [esp+1Ch] [ebp-40h]
  void *v17; // [esp+20h] [ebp-3Ch] BYREF
  HLOCAL hMem; // [esp+24h] [ebp-38h] BYREF
  int v19; // [esp+28h] [ebp-34h]
  void *v20; // [esp+2Ch] [ebp-30h] BYREF
  void *v21; // [esp+30h] [ebp-2Ch] BYREF
  LPVOID pv; // [esp+34h] [ebp-28h] BYREF
  void *v23; // [esp+38h] [ebp-24h] BYREF
  void *v24; // [esp+3Ch] [ebp-20h] BYREF
  _BYTE v25[12]; // [esp+40h] [ebp-1Ch] BYREF
  HWND v26; // [esp+4Ch] [ebp-10h]
  unsigned int v27; // [esp+50h] [ebp-Ch] BYREF

  *(_DWORD *)v25 = a2.decVal.Hi32;
  v5 = 0;
  **(_DWORD **)&a2.vt = 0;
  *(_QWORD *)&v25[4] = a2.llVal;
  v26 = a3;
  v19 = VariantToIDList(v25, &pv);
  if ( v19 >= 0 )
  {
    v6 = SHGetUIObjectFromFullPIDL(
           (LPCITEMIDLIST)pv,
           a1,
           (int)&_GUID_0000010e_0000_0000_c000_000000000046,
           *(_DWORD **)&a2.vt);
    CoTaskMemFree(pv);
    return v6;
  }
  v7 = *(_WORD *)v25;
  if ( *(_WORD *)v25 == 16396 )
  {
    if ( !*(_DWORD *)&v25[8] )
      return v19;
    *(_QWORD *)v25 = **(_QWORD **)&v25[8];
    v8 = *(_DWORD *)&v25[8] + 8;
    *(_DWORD *)&v25[8] = *(_DWORD *)(*(_DWORD *)&v25[8] + 8);
    v26 = *(HWND *)(v8 + 4);
    v7 = *(_WORD *)v25;
  }
  if ( v7 != 9
    || !*(_DWORD *)&v25[8]
    || (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))&v25[8])(
         ***(_DWORD ***)&v25[8],
         *(_DWORD *)&v25[8],
         &_GUID_744129e0_cbe5_11ce_8350_444553540000,
         &v23) < 0 )
  {
    return v19;
  }
  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v23 + 28))(
         *(_DWORD *)(*(_DWORD *)v23 + 28),
         v23,
         &v27)
    || !v27
    || (hMem = 0, v19 = ULongLongToULong(4LL * v27, (unsigned int *)&v17), v19 < 0)
    || (v19 = CTLocalAllocPolicy::Alloc(64, v17, &hMem, v12, v13), v19 < 0) )
  {
    v6 = v19;
  }
  else
  {
    v9 = v27;
    *(_WORD *)v25 = 3;
    memset(&v25[2], 0, 10);
    v24 = 0;
    v26 = 0;
    v16 = 0;
    if ( (int)v27 <= 0 )
      goto LABEL_23;
    v15 = 0;
    v17 = 0;
    do
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD, HWND, void **))(*(_DWORD *)v23 + 40))(
             *(_DWORD *)(*(_DWORD *)v23 + 40),
             v23,
             *(_DWORD *)v25,
             *(_DWORD *)&v25[4],
             *(_DWORD *)&v25[8],
             v26,
             &v20) >= 0
        && v20 )
      {
        if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v20)(
               **(_DWORD **)v20,
               v20,
               &_GUID_b3a4b685_b685_4805_99d9_5dead2873236,
               &v21) >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, void *, _DWORD, void **, char *))(*(_DWORD *)v21 + 16))(
            *(_DWORD *)(*(_DWORD *)v21 + 16),
            v21,
            0,
            v17 == 0 ? &v24 : 0,
            (char *)hMem + 4 * (_DWORD)v15);
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
      }
      v15 = ++v16;
      v17 = v16;
      v9 = v27;
      *(_DWORD *)&v25[8] = v16;
    }
    while ( (int)v16 < (int)v27 );
    v5 = 0;
    if ( v24 )
    {
      v6 = (*(int (__thiscall **)(_DWORD, void *, int, unsigned int, HLOCAL, GUID *, _DWORD, _DWORD))(*(_DWORD *)v24 + 40))(
             *(_DWORD *)(*(_DWORD *)v24 + 40),
             v24,
             a1,
             v27,
             hMem,
             &_GUID_0000010e_0000_0000_c000_000000000046,
             0,
             *(_DWORD *)&a2.vt);
      v19 = v6;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v24 + 8))(*(_DWORD *)(*(_DWORD *)v24 + 8), v24);
      v9 = v27;
    }
    else
    {
LABEL_23:
      v6 = v19;
    }
    if ( v9 > 0 )
    {
      v10 = (LPVOID *)hMem;
      do
        CoTaskMemFree(v10[v5++]);
      while ( v5 < (int)v27 );
      v6 = v19;
    }
    LocalFree(hMem);
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v23 + 8))(*(_DWORD *)(*(_DWORD *)v23 + 8), v23);
  return v6;
}
