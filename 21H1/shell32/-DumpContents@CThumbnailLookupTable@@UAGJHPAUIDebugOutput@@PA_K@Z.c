/*
 * XREFs of ?DumpContents@CThumbnailLookupTable@@UAGJHPAUIDebugOutput@@PA_K@Z @ 0x69AC83E0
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
 *     _DSA_GetSize@4 @ 0x69CED830 (_DSA_GetSize@4.c)
 */

int __stdcall CThumbnailLookupTable::DumpContents(
        CThumbnailLookupTable *this,
        int a2,
        struct IUnknown *a3,
        unsigned __int64 *a4)
{
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // esi
  bool v5; // cf
  struct IDebugOutput *v7; // [esp+0h] [ebp-2Ch]
  unsigned __int64 *v8; // [esp+4h] [ebp-28h]
  int v9[2]; // [esp+10h] [ebp-1Ch] BYREF
  int v10; // [esp+18h] [ebp-14h]
  struct IDebugOutput *v11[4]; // [esp+1Ch] [ebp-10h] BYREF

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 12),
    *((_DWORD *)this + 12));
  v11[3] = 0;
  CDumpObject::Init(v11, (struct IDebugOutput *)a3, L"Thumbnail Lookup Table (CThumbnailLookupTable)", a2);
  *a4 = DSA_GetSize((HDSA)*(_DWORD *)(*((_DWORD *)this + 3) + 8)) + 4;
  AddRef = a3->__vftable[1].AddRef;
  v10 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))AddRef)(AddRef, a3);
  if ( v10 >= 0 )
  {
    IUnknown_DumpContents(a2, *((_DWORD ***)this + 7), (int)AddRef, a3, v9, v7, v8);
    v5 = __CFADD__(v9[0], *(_DWORD *)a4);
    *(_DWORD *)a4 += v9[0];
    *((_DWORD *)a4 + 1) += v9[1] + v5;
  }
  ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *))a3->__vftable[1].Release)(
    a3->__vftable[1].Release,
    a3);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 16),
    *((_DWORD *)this + 12));
  CDumpObject::~CDumpObject(v11);
  return v10;
}
