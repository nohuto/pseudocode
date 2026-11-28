/*
 * XREFs of ?StgMoveElementTo@@YGJPAUIShellFolder@@PAUIStorage@@PBG12K@Z @ 0x69C437E3
 * Callers:
 *     ?MoveElementTo@CSFStorage@@UAGJPBGPAUIStorage@@0K@Z @ 0x69C43440 (-MoveElementTo@CSFStorage@@UAGJPBGPAUIStorage@@0K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@Z @ 0x69A43B48 (-ParseDisplayNameChild@@YGJPAUIShellFolder@@PAUHWND__@@PAUIBindCtx@@PBGPAKPAPAU_ITEMID_CHILD@@4@.c)
 */

int __userpurge StgMoveElementTo@<eax>(
        void *a1@<edx>,
        void *a2@<ecx>,
        struct IShellFolder *a3,
        struct IStorage *a4,
        unsigned __int16 *a5,
        struct IStorage *a6,
        const unsigned __int16 *a7,
        unsigned int a8)
{
  int v10; // edi
  void *v11; // edi
  void *v12; // eax
  struct _ITEMID_CHILD **v13; // [esp+88h] [ebp-78h]
  unsigned int *v14; // [esp+8Ch] [ebp-74h]
  LPVOID v15; // [esp+94h] [ebp-6Ch] BYREF
  void *v16; // [esp+98h] [ebp-68h]
  unsigned int v17; // [esp+9Ch] [ebp-64h]
  void *v18; // [esp+A0h] [ebp-60h] BYREF
  void *v19; // [esp+A4h] [ebp-5Ch] BYREF
  void *v20; // [esp+A8h] [ebp-58h] BYREF
  void *v21; // [esp+ACh] [ebp-54h] BYREF
  LPVOID pv[19]; // [esp+B0h] [ebp-50h] BYREF

  v18 = a4;
  v16 = a1;
  v20 = a5;
  v19 = a2;
  v17 = (unsigned int)a3;
  if ( (unsigned int)a6 >= 2 )
    return -2147024809;
  v10 = ParseDisplayNameChild(
          0,
          (int)a2,
          0,
          (HWND)a3,
          (struct IBindCtx *)a3,
          (unsigned __int16 *)&v15,
          (unsigned int *)a3,
          v13,
          v14);
  if ( v10 >= 0 )
  {
    v11 = v19;
    if ( (*(int (__thiscall **)(_DWORD, void *, LPVOID, _DWORD, GUID *, void **))(*(_DWORD *)a2 + 20))(
           *(_DWORD *)(*(_DWORD *)a2 + 20),
           v19,
           v15,
           0,
           &_GUID_0000000c_0000_0000_c000_000000000046,
           &v21) < 0 )
    {
      v10 = (*(int (__thiscall **)(_DWORD, void *, LPVOID, _DWORD, GUID *, void **))(*(_DWORD *)v11 + 20))(
              *(_DWORD *)(*(_DWORD *)v11 + 20),
              v11,
              v15,
              0,
              &_GUID_0000000b_0000_0000_c000_000000000046,
              &v19);
      if ( v10 < 0 )
      {
LABEL_25:
        CoTaskMemFree(v15);
        return v10;
      }
      v10 = (*(int (__thiscall **)(_DWORD, void *, void *, int, _DWORD, _DWORD, void **))(*(_DWORD *)v18 + 20))(
              *(_DWORD *)(*(_DWORD *)v18 + 20),
              v18,
              v20,
              4114,
              0,
              0,
              &v18);
      if ( v10 >= 0 )
      {
        if ( !(*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD, void **))(*(_DWORD *)v19 + 44))(
                *(_DWORD *)(*(_DWORD *)v19 + 44),
                v19,
                0,
                0,
                0,
                &v20) )
        {
          do
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _DWORD))(*(_DWORD *)v20 + 12))(
                   *(_DWORD *)(*(_DWORD *)v20 + 12),
                   v20,
                   1,
                   pv,
                   0) )
            {
              break;
            }
            v10 = (*(int (__thiscall **)(_DWORD, void *, LPVOID, void *, LPVOID, struct IStorage *))(*(_DWORD *)v19 + 32))(
                    *(_DWORD *)(*(_DWORD *)v19 + 32),
                    v19,
                    pv[0],
                    v18,
                    pv[0],
                    a6);
            if ( v10 >= 0 )
              v10 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v18 + 36))(
                      *(_DWORD *)(*(_DWORD *)v18 + 36),
                      v18,
                      0);
            CoTaskMemFree(pv[0]);
          }
          while ( v10 >= 0 );
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
        }
        if ( v10 >= 0 )
          v10 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v18 + 36))(
                  *(_DWORD *)(*(_DWORD *)v18 + 36),
                  v18,
                  0);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
      }
      v12 = v19;
    }
    else
    {
      v10 = (*(int (__thiscall **)(_DWORD, void *, void *, int, _DWORD, _DWORD, void **))(*(_DWORD *)v18 + 12))(
              *(_DWORD *)(*(_DWORD *)v18 + 12),
              v18,
              v20,
              4113,
              0,
              0,
              &v18);
      if ( v10 >= 0 )
      {
        v10 = (*(int (__thiscall **)(_DWORD, void *, void *, int, int, _DWORD, _DWORD))(*(_DWORD *)v21 + 28))(
                *(_DWORD *)(*(_DWORD *)v21 + 28),
                v21,
                v18,
                -1,
                -1,
                0,
                0);
        if ( v10 >= 0 )
        {
          v10 = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v18 + 32))(
                  *(_DWORD *)(*(_DWORD *)v18 + 32),
                  v18,
                  0);
          if ( v10 >= 0 && !a6 )
            v10 = (*(int (__thiscall **)(_DWORD, void *, unsigned int))(*(_DWORD *)v16 + 48))(
                    *(_DWORD *)(*(_DWORD *)v16 + 48),
                    v16,
                    v17);
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
      }
      v12 = v21;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    goto LABEL_25;
  }
  return v10;
}
