/*
 * XREFs of ?DumpContents@CDefView@@UAGJHPAUIDebugOutput@@PA_K@Z @ 0x69A3E0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??1CDumpObject@@QAE@XZ @ 0x69A3B02A (--1CDumpObject@@QAE@XZ.c)
 *     ?IUnknown_DumpContents@@YGJPAUIUnknown@@HPAUIDebugOutput@@PA_K@Z @ 0x69A40D03 (-IUnknown_DumpContents@@YGJPAUIUnknown@@HPAUIDebugOutput@@PA_K@Z.c)
 *     ?Init@CDumpObject@@QAEXPAUIDebugOutput@@PBGH@Z @ 0x69A40F3D (-Init@CDumpObject@@QAEXPAUIDebugOutput@@PBGH@Z.c)
 */

int __stdcall CDefView::DumpContents(CDefView *this, int a2, struct IUnknown *a3, unsigned __int64 *a4)
{
  int v4; // esi
  unsigned int v5; // ebx
  unsigned int v6; // eax
  int v7; // ebx
  struct IDebugOutput *v9; // [esp+0h] [ebp-2Ch]
  struct IDebugOutput *v10; // [esp+0h] [ebp-2Ch]
  unsigned __int64 *v11; // [esp+4h] [ebp-28h]
  unsigned __int64 *v12; // [esp+4h] [ebp-28h]
  __int64 v13; // [esp+10h] [ebp-1Ch] BYREF
  struct IDebugOutput *v14; // [esp+18h] [ebp-14h] BYREF
  unsigned int v15; // [esp+1Ch] [ebp-10h]
  int v16; // [esp+28h] [ebp-4h]

  v16 = 0;
  CDumpObject::Init((CDumpObject *)&v14, (struct IDebugOutput *)a3, L"DefView (CDefView)", a2);
  v4 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))a3->__vftable[1].AddRef)(
         a3->__vftable[1].AddRef,
         a3);
  if ( v4 < 0 )
    goto LABEL_3;
  IUnknown_DumpContents(a3, (int)&v13, v9, v11);
  v5 = v13 + 960;
  v15 = (unsigned __int64)(v13 + 960) >> 32;
  IUnknown_DumpContents(a3, (int)&v13, v10, v12);
  v6 = (v13 + __PAIR64__(v15, v5)) >> 32;
  v7 = v13 + v5;
  v15 = v6;
  v4 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))a3->__vftable[1].Release)(
         a3->__vftable[1].Release,
         a3);
  if ( v4 < 0 )
  {
LABEL_3:
    v7 = 0;
    v15 = 0;
  }
  *((_DWORD *)a4 + 1) = v15;
  *(_DWORD *)a4 = v7;
  CDumpObject::~CDumpObject(&v14);
  return v4;
}
