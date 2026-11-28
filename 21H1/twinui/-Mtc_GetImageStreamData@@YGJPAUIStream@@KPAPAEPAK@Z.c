/*
 * XREFs of ?Mtc_GetImageStreamData@@YGJPAUIStream@@KPAPAEPAK@Z @ 0x103CBF11
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YGJPBG0KPAPAUIStream@@@Z @ 0x103CB9DB (-Mtc_GetAppLogoImageStream@@YGJPBG0KPAPAUIStream@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __userpurge Mtc_GetImageStreamData@<eax>(
        int *a1@<ecx>,
        unsigned int a2@<ebx>,
        struct IStream *a3,
        _DWORD *a4,
        unsigned __int8 **a5,
        unsigned int *a6)
{
  int v7; // esi
  int v8; // esi
  void *v9; // ebx
  int v10; // esi
  IStream_vtbl *v11; // edi
  int v12; // eax
  void **v15; // [esp+0h] [ebp-68h]
  void *v16; // [esp+10h] [ebp-58h] BYREF
  int *v17; // [esp+14h] [ebp-54h]
  unsigned int v18; // [esp+18h] [ebp-50h] BYREF
  _BYTE v19[8]; // [esp+1Ch] [ebp-4Ch] BYREF
  void *v20; // [esp+24h] [ebp-44h]
  int v21; // [esp+28h] [ebp-40h]

  a3->__vftable = 0;
  *a4 = 0;
  v7 = *a1;
  v17 = a1;
  v8 = (*(int (__thiscall **)(_DWORD, int *, _BYTE *, int))(v7 + 48))(*(_DWORD *)(v7 + 48), a1, v19, 1);
  if ( v8 >= 0 )
  {
    v8 = -2147024883;
    if ( !v21 )
    {
      v9 = v20;
      if ( (unsigned int)v20 < 0x100000 )
      {
        v8 = CTCoAllocPolicy::Alloc(1, v20, (void **)&v18, a2, v15);
        if ( v8 >= 0 )
        {
          v8 = (*(int (__thiscall **)(_DWORD, int *, _DWORD, _DWORD, _DWORD, _DWORD))(*a1 + 20))(
                 *(_DWORD *)(*a1 + 20),
                 a1,
                 0,
                 0,
                 0,
                 0);
          if ( v8 < 0 )
          {
            v11 = (IStream_vtbl *)v18;
            goto LABEL_12;
          }
          v10 = *a1;
          v11 = (IStream_vtbl *)v18;
          v12 = (*(int (__thiscall **)(_DWORD, int *, unsigned int, void *, void **))(v10 + 12))(
                  *(_DWORD *)(v10 + 12),
                  v17,
                  v18,
                  v9,
                  &v16);
          v8 = v12;
          if ( v12 )
          {
            if ( v12 < 0 )
              goto LABEL_12;
          }
          else if ( v16 == v9 )
          {
            a3->__vftable = v11;
            v11 = 0;
            *a4 = v9;
LABEL_12:
            CoTaskMemFree(v11);
            return v8;
          }
          v8 = -2147418113;
          goto LABEL_12;
        }
      }
    }
  }
  return v8;
}
