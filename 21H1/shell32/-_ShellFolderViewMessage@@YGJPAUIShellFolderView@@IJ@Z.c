/*
 * XREFs of ?_ShellFolderViewMessage@@YGJPAUIShellFolderView@@IJ@Z @ 0x69AD1024
 * Callers:
 *     _SHShellFolderView_Message@12 @ 0x69AD1340 (_SHShellFolderView_Message@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge _ShellFolderViewMessage@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IShellFolderView *a3,
        unsigned int a4,
        int a5)
{
  int v5; // eax
  int result; // eax
  int v7; // eax
  int (__thiscall *v8)(_DWORD, int, struct IShellFolderView *, unsigned int *); // esi
  int (__thiscall *v9)(_DWORD, int, _DWORD); // esi
  int (__thiscall *v10)(_DWORD, int, struct IShellFolderView *); // esi
  unsigned int v11; // [esp+8h] [ebp-10h] BYREF
  LPVOID pv; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v13; // [esp+10h] [ebp-8h] BYREF

  pv = a3;
  switch ( a1 )
  {
    case 1:
      (*(void (__thiscall **)(_DWORD, int, struct IShellFolderView *))(*(_DWORD *)a2 + 12))(
        *(_DWORD *)(*(_DWORD *)a2 + 12),
        a2,
        a3);
      return 1;
    case 2:
      (*(void (__thiscall **)(_DWORD, int, LPVOID *))(*(_DWORD *)a2 + 16))(*(_DWORD *)(*(_DWORD *)a2 + 16), a2, &pv);
      return (int)pv;
    case 3:
      if ( (*(int (__thiscall **)(_DWORD, int, struct IShellFolderView *, unsigned int *))(*(_DWORD *)a2 + 32))(
             *(_DWORD *)(*(_DWORD *)a2 + 32),
             a2,
             a3,
             &v13) < 0
        || (v13 & 0x80000000) != 0 )
      {
        goto LABEL_25;
      }
      CoTaskMemFree(pv);
      goto LABEL_13;
    case 4:
      v7 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 44))(
             *(_DWORD *)(*(_DWORD *)a2 + 44),
             a2,
             &v13);
      goto LABEL_15;
    case 5:
      if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *, struct IShellFolderView *))(*(_DWORD *)a2 + 36))(
             *(_DWORD *)(*(_DWORD *)a2 + 36),
             a2,
             &v11,
             a3) < 0 )
        goto LABEL_42;
      return v11;
    case 6:
      v8 = *(int (__thiscall **)(_DWORD, int, struct IShellFolderView *, unsigned int *))(*(_DWORD *)a2 + 40);
      goto LABEL_20;
    case 7:
      if ( (*(int (__thiscall **)(_DWORD, int, struct IShellFolderViewVtbl *, struct IShellFolderViewVtbl *, unsigned int *))(*(_DWORD *)a2 + 52))(
             *(_DWORD *)(*(_DWORD *)a2 + 52),
             a2,
             a3->lpVtbl,
             a3[1].lpVtbl,
             &v13) < 0
        || (v13 & 0x80000000) != 0 )
      {
LABEL_25:
        result = -1;
      }
      else
      {
        CoTaskMemFree(a3[1].lpVtbl);
LABEL_13:
        result = v13;
      }
      break;
    case 8:
      (*(void (__thiscall **)(_DWORD, int, struct IShellFolderView *))(*(_DWORD *)a2 + 60))(
        *(_DWORD *)(*(_DWORD *)a2 + 60),
        a2,
        a3);
      return 1;
    case 9:
      v8 = *(int (__thiscall **)(_DWORD, int, struct IShellFolderView *, unsigned int *))(*(_DWORD *)a2 + 68);
LABEL_20:
      v7 = v8(v8, a2, a3, &v13);
      goto LABEL_15;
    case 10:
      v9 = *(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)a2 + 72);
      goto LABEL_31;
    case 11:
      (*(void (__thiscall **)(_DWORD, int, struct IShellFolderView *))(*(_DWORD *)a2 + 84))(
        *(_DWORD *)(*(_DWORD *)a2 + 84),
        a2,
        a3);
      return 1;
    case 12:
      v10 = *(int (__thiscall **)(_DWORD, int, struct IShellFolderView *))(*(_DWORD *)a2 + 76);
      goto LABEL_35;
    case 13:
      v10 = *(int (__thiscall **)(_DWORD, int, struct IShellFolderView *))(*(_DWORD *)a2 + 80);
      goto LABEL_35;
    case 14:
      (*(void (__thiscall **)(_DWORD, int, struct IShellFolderViewVtbl *, struct IShellFolderView *))(*(_DWORD *)a2 + 88))(
        *(_DWORD *)(*(_DWORD *)a2 + 88),
        a2,
        a3->lpVtbl,
        a3 + 1);
      return 1;
    case 15:
      v9 = *(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)a2 + 92);
LABEL_31:
      v5 = v9(v9, a2, 0);
      return v5 == 0;
    case 16:
      (*(void (__thiscall **)(_DWORD, int, bool))(*(_DWORD *)a2 + 96))(
        *(_DWORD *)(*(_DWORD *)a2 + 96),
        a2,
        (struct IShellFolderViewVtbl **)((char *)&a3->lpVtbl + 2) == 0);
      return 1;
    case 17:
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 24))(*(_DWORD *)(*(_DWORD *)a2 + 24), a2);
      return 1;
    case 18:
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 20))(*(_DWORD *)(*(_DWORD *)a2 + 20), a2);
      return 1;
    case 19:
      v5 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 28))(*(_DWORD *)(*(_DWORD *)a2 + 28), a2);
      return v5 == 0;
    case 20:
      v7 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a2 + 64))(
             *(_DWORD *)(*(_DWORD *)a2 + 64),
             a2,
             &v13);
      goto LABEL_15;
    case 21:
      v10 = *(int (__thiscall **)(_DWORD, int, struct IShellFolderView *))(*(_DWORD *)a2 + 104);
LABEL_35:
      v5 = v10(v10, a2, a3);
      return v5 == 0;
    case 22:
      v7 = (*(int (__thiscall **)(_DWORD, int, struct IShellFolderViewVtbl *, unsigned int *))(*(_DWORD *)a2 + 56))(
             *(_DWORD *)(*(_DWORD *)a2 + 56),
             a2,
             a3->lpVtbl,
             &v13);
LABEL_15:
      if ( v7 >= 0 )
        goto LABEL_13;
      result = -1;
      break;
    case 23:
      (*(void (__thiscall **)(_DWORD, int, struct IShellFolderView *))(*(_DWORD *)a2 + 100))(
        *(_DWORD *)(*(_DWORD *)a2 + 100),
        a2,
        a3);
      goto LABEL_42;
    default:
LABEL_42:
      result = 0;
      break;
  }
  return result;
}
