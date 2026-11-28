/*
 * XREFs of ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAUtagRECT@@PBU2@@Z @ 0x69A8F135
 * Callers:
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AAEJPAUIDataObject@@PAUSHDRAGIMAGE@@@Z @ 0x69A8FF53 (-_CreateDefaultDragImage@CDragDropHelper@@AAEJPAUIDataObject@@PAUSHDRAGIMAGE@@@Z.c)
 * Callees:
 *     ?SHComputeDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C923 (-SHComputeDPI@@YGXPAUHWND__@@PAH1@Z.c)
 */

void __userpurge SHLogicalToPhysicalDPI(
        int *a1@<edx>,
        struct HWND__ *a2@<ecx>,
        HWND a3,
        struct tagRECT *a4,
        const struct tagRECT *a5)
{
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int unused; // [esp-Ch] [ebp-18h]
  int v10; // [esp-Ch] [ebp-18h]
  int v11; // [esp-Ch] [ebp-18h]
  int *v12; // [esp+0h] [ebp-Ch]
  HWND__ v13; // [esp+4h] [ebp-8h] BYREF
  int nNumerator; // [esp+8h] [ebp-4h] BYREF

  SHComputeDPI(&nNumerator, a2, &v13, v12, (int *)v13.unused);
  if ( a1 )
  {
    v6 = MulDiv(*(_DWORD *)a3, nNumerator, 96);
    unused = v13.unused;
    *a1 = v6;
    v7 = MulDiv(*((_DWORD *)a3 + 1), unused, 96);
    v10 = nNumerator;
    a1[1] = v7;
    v8 = MulDiv(*((_DWORD *)a3 + 2), v10, 96);
    v11 = v13.unused;
    a1[2] = v8;
    a1[3] = MulDiv(*((_DWORD *)a3 + 3), v11, 96);
  }
}
