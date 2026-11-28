/*
 * XREFs of ?Initialize@CSparseCallback@@QAEJPAVCIconCache@@PAUIImageList2@@I@Z @ 0x6991018F
 * Callers:
 *     ?ICSparseCallback_CreateInstance@@YGJPAVCIconCache@@PAUIImageList2@@IABU_GUID@@PAPAX@Z @ 0x6990FD24 (-ICSparseCallback_CreateInstance@@YGJPAVCIconCache@@PAUIImageList2@@IABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CSparseCallback::Initialize(
        CSparseCallback *this,
        struct CIconCache *a2,
        struct IImageList2 *a3,
        unsigned int a4)
{
  int result; // eax
  int v6; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v7; // [esp+10h] [ebp-8h] BYREF

  *((_DWORD *)this + 3) = a2;
  *((_DWORD *)this + 4) = a4;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 9);
  result = ((int (__thiscall *)(HRESULT (__stdcall *)(IImageList2 *, int *, int *), struct IImageList2 *, unsigned int *, int *))a3->lpVtbl->GetIconSize)(
             a3->lpVtbl->GetIconSize,
             a3,
             &v7,
             &v6);
  if ( result >= 0 )
  {
    *((_DWORD *)this + 5) = v7;
    *((_DWORD *)this + 6) = v6;
  }
  return result;
}
