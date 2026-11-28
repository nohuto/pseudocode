/*
 * XREFs of ?IsStreamUTF8@@YGHPAUIStream@@@Z @ 0x69B2DFAA
 * Callers:
 *     ?DoPreview@CRTFPreviewHandler@@UAGJXZ @ 0x69B2DE50 (-DoPreview@CRTFPreviewHandler@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?IsTextUTF8@@YGHPBDH@Z @ 0x69B2E057 (-IsTextUTF8@@YGHPBDH@Z.c)
 */

int __thiscall IsStreamUTF8(void *this)
{
  HANDLE ProcessHeap; // eax
  void *v3; // edi
  HANDLE v4; // eax
  void *v6; // ecx
  SIZE_T v7; // [esp-4h] [ebp-28h]
  const char *v8; // [esp+0h] [ebp-24h]
  int v9; // [esp+4h] [ebp-20h]
  _BYTE v10[12]; // [esp+Ch] [ebp-18h] BYREF
  int v11; // [esp+18h] [ebp-Ch]
  int v12; // [esp+1Ch] [ebp-8h] BYREF

  v11 = 0;
  LODWORD(v7) = 4096;
  ProcessHeap = GetProcessHeap();
  v3 = HeapAlloc(ProcessHeap, 8u, v7);
  if ( !v3 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v10);
    _CxxThrowException(v6, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  if ( (*(int (__thiscall **)(_DWORD, void *, void *, int, int *))(*(_DWORD *)this + 12))(
         *(_DWORD *)(*(_DWORD *)this + 12),
         this,
         v3,
         4096,
         &v12) >= 0 )
    v11 = IsTextUTF8(v8, v9);
  (*(void (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)this + 20))(
    *(_DWORD *)(*(_DWORD *)this + 20),
    this,
    0,
    0,
    0,
    0);
  v4 = GetProcessHeap();
  HeapFree(v4, 0, v3);
  return v11;
}
