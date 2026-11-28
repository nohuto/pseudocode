/*
 * XREFs of ?_GetFolderForCreateViewObject@CMenuSFToolbar@@IAEJHPAPAUIShellFolder@@@Z @ 0x69CE4478
 * Callers:
 *     ?GetObjectDDT@CMenuSFToolbar@@UAEJKABU_GUID@@PAPAX@Z @ 0x69CE2810 (-GetObjectDDT@CMenuSFToolbar@@UAEJKABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __userpurge CMenuSFToolbar::_GetFolderForCreateViewObject@<eax>(
        CMenuSFToolbar *this@<ecx>,
        int a2@<ebx>,
        int a3,
        struct IShellFolder **a4)
{
  HRESULT result; // eax
  int *v6; // ecx
  int v7; // eax
  HANDLE ProcessHeap; // eax
  _DWORD *v9; // eax
  _DWORD *v10; // ebx
  int (__thiscall *v11)(_DWORD, _DWORD, unsigned int, _DWORD *, int); // ecx
  int v12; // ecx
  HRESULT v13; // ebx
  int v14; // eax
  HANDLE v15; // eax
  int v16; // ecx
  char *v17; // eax
  int (__thiscall *v18)(_DWORD, _DWORD, unsigned int, char *); // ecx
  int v19; // ecx
  bool v20; // sf
  unsigned int v21; // esi
  char *v22; // edi
  char *v23; // ecx
  _DWORD *v24; // edi
  LPVOID *v25; // edi
  HANDLE v26; // eax
  void *v27; // ecx
  SIZE_T v28; // [esp-8h] [ebp-54h]
  int v29; // [esp-4h] [ebp-50h]
  char v30[12]; // [esp+8h] [ebp-44h] BYREF
  struct IShellFolder **v31; // [esp+14h] [ebp-38h]
  int v32; // [esp+18h] [ebp-34h]
  char *v33; // [esp+1Ch] [ebp-30h]
  char *v34; // [esp+20h] [ebp-2Ch]
  char *v35; // [esp+24h] [ebp-28h]
  unsigned int v36; // [esp+28h] [ebp-24h]
  LPVOID lpMem; // [esp+2Ch] [ebp-20h]
  LPVOID ppv; // [esp+30h] [ebp-1Ch] BYREF
  IID rclsid; // [esp+34h] [ebp-18h] BYREF
  unsigned int v40; // [esp+44h] [ebp-8h] BYREF

  v31 = a4;
  *a4 = 0;
  if ( (*((_DWORD *)this + 70) & 0x200) != 0 )
  {
    v6 = (int *)*((_DWORD *)this + 88);
    HIDWORD(v28) = a2;
    v36 = 0;
    lpMem = 0;
    v7 = *v6;
    v35 = 0;
    if ( (*(int (__thiscall **)(_DWORD, int *, _DWORD, unsigned int *))(v7 + 64))(*(_DWORD *)(v7 + 64), v6, 0, &v40) < 0 )
      goto LABEL_39;
    do
    {
      LODWORD(v28) = 40;
      ProcessHeap = GetProcessHeap();
      v9 = HeapAlloc(ProcessHeap, 8u, v28);
      v10 = v9;
      if ( !v9 )
        goto LABEL_41;
      *v9 = 40;
      v9[1] = 16;
      v11 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, _DWORD *, int))(**((_DWORD **)this + 88) + 72);
      if ( v11(v11, *((_DWORD *)this + 88), v40, v9, v29) >= 0 )
      {
        if ( v10[9] == *((_DWORD *)this + 92) )
          ++v36;
        else
          lpMem = (char *)lpMem + 1;
      }
      operator delete(v10);
      v12 = *((_DWORD *)this + 88);
      ++v35;
      HIDWORD(v28) = &v40;
    }
    while ( (*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v12 + 64))(
              *(_DWORD *)(*(_DWORD *)v12 + 64),
              v12,
              v35) >= 0 );
    if ( v36 && lpMem )
    {
      result = IUnknown_GetClassID(*((_DWORD *)this + 38), &rclsid);
      if ( result >= 0 )
      {
        v13 = CoCreateInstance(&rclsid, 0, 1u, &_GUID_2f711b17_773c_41d4_93fa_7f23edcecb66, &ppv);
        if ( v13 >= 0 )
        {
          v14 = (*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD))(**((_DWORD **)this + 88) + 64))(
                  *(_DWORD *)(**((_DWORD **)this + 88) + 64),
                  *((_DWORD *)this + 88),
                  -1,
                  0);
          v13 = v14;
          v35 = (char *)v14;
          if ( v14 < 0 )
            goto LABEL_37;
          v36 = 0;
          LODWORD(v28) = (40 * (unsigned __int64)(unsigned __int16)v14) >> 32 != 0 ? -1 : 40 * (unsigned __int16)v14;
          v15 = GetProcessHeap();
          lpMem = HeapAlloc(v15, 8u, v28);
          if ( !lpMem )
          {
LABEL_41:
            std::bad_alloc::bad_alloc((std::bad_alloc *)v30);
            _CxxThrowException(v27, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
          }
          v16 = *((_DWORD *)this + 88);
          v34 = 0;
          v32 = 65280;
          if ( (*(int (__thiscall **)(_DWORD, int, _DWORD, unsigned int *))(*(_DWORD *)v16 + 64))(
                 *(_DWORD *)(*(_DWORD *)v16 + 64),
                 v16,
                 0,
                 &v40) < 0 )
          {
            v21 = v36;
            v22 = (char *)lpMem;
          }
          else
          {
            v17 = (char *)lpMem + 36;
            v33 = (char *)lpMem + 36;
            do
            {
              *((_DWORD *)v17 - 8) = 31;
              *((_DWORD *)v17 - 9) = 40;
              v18 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, char *))(**((_DWORD **)this + 88) + 72);
              v13 = v18(v18, *((_DWORD *)this + 88), v40, v17 - 36);
              v35 = (char *)v13;
              if ( v13 < 0 )
                break;
              if ( (*((_DWORD *)this + 92) == *(_DWORD *)v33) == a3 )
              {
                v32 &= ~*((_DWORD *)v33 - 7);
                ++v36;
                v33 += 40;
              }
              else
              {
                SafeRelease<IBrowserProgressSessionProvider>((int *)v33 - 6);
                CoTaskMemFree(*((LPVOID *)v33 - 1));
              }
              v19 = *((_DWORD *)this + 88);
              v20 = (*(int (__thiscall **)(_DWORD, int, char *, unsigned int *))(*(_DWORD *)v19 + 64))(
                      *(_DWORD *)(*(_DWORD *)v19 + 64),
                      v19,
                      ++v34,
                      &v40) < 0;
              v17 = v33;
            }
            while ( !v20 );
            v21 = v36;
            v22 = (char *)lpMem;
            if ( v36 )
              *((_DWORD *)lpMem + 2) |= v32;
          }
          v23 = 0;
          v34 = 0;
          if ( v13 >= 0 )
          {
            v35 = v22 + 8;
            v24 = v22 + 8;
            do
            {
              if ( (unsigned int)v23 >= v21 )
                break;
              v13 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD *, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)ppv + 52))(
                      *(_DWORD *)(*(_DWORD *)ppv + 52),
                      ppv,
                      v24 + 2,
                      v24[1],
                      v24[6],
                      *v24,
                      v24[7]);
              v21 = v36;
              v23 = v34 + 1;
              v24 += 10;
              ++v34;
            }
            while ( v13 >= 0 );
            v22 = (char *)lpMem;
            v35 = (char *)v13;
          }
          if ( v21 )
          {
            v34 = v22 + 32;
            v25 = (LPVOID *)(v22 + 32);
            do
            {
              SafeRelease<IBrowserProgressSessionProvider>((int *)v25 - 5);
              CoTaskMemFree(*v25);
              v25 += 10;
              --v21;
            }
            while ( v21 );
            v13 = (HRESULT)v35;
            v22 = (char *)lpMem;
          }
          v26 = GetProcessHeap();
          HeapFree(v26, 0, v22);
          if ( v13 < 0 )
LABEL_37:
            (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
          else
            *v31 = (struct IShellFolder *)ppv;
        }
        return v13;
      }
    }
    else
    {
LABEL_39:
      *v31 = (struct IShellFolder *)*((_DWORD *)this + 38);
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 38) + 4))(
        *(_DWORD *)(**((_DWORD **)this + 38) + 4),
        *((_DWORD *)this + 38));
      return 0;
    }
  }
  else
  {
    *a4 = (struct IShellFolder *)*((_DWORD *)this + 38);
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 38) + 4))(
      *(_DWORD *)(**((_DWORD **)this + 38) + 4),
      *((_DWORD *)this + 38));
    return 0;
  }
  return result;
}
