/*
 * XREFs of ?UpdateProgress@CProgressDialog@@UAGJ_K00000@Z @ 0x69BC0BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?_UpdateItemName@CProgressDialog@@AAEJXZ @ 0x69BC3F27 (-_UpdateItemName@CProgressDialog@@AAEJXZ.c)
 *     _McTemplateU0xxxxxx_EtwEventWriteTransfer@56 @ 0x69BC4E2C (_McTemplateU0xxxxxx_EtwEventWriteTransfer@56.c)
 */

int __userpurge CProgressDialog::UpdateProgress@<eax>(
        int a1@<esi>,
        CProgressDialog *this,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        unsigned __int64 a8)
{
  int v8; // ebx
  int (__thiscall *v9)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // ecx
  int (__thiscall *v10)(_DWORD, _DWORD, __int64 *); // ecx
  unsigned __int64 v11; // kr00_8
  int v12; // esi
  HANDLE ProcessHeap; // eax
  _QWORD *v14; // eax
  void *v15; // esi
  void *v17; // ecx
  WPARAM v18; // [esp-Ch] [ebp-2Ch]
  SIZE_T v19; // [esp-8h] [ebp-28h]
  LPARAM v20; // [esp-4h] [ebp-24h]
  _BYTE v21[8]; // [esp+8h] [ebp-18h] BYREF
  int v22; // [esp+10h] [ebp-10h]
  __int64 v23; // [esp+14h] [ebp-Ch] BYREF

  v8 = -2147418113;
  if ( *((_DWORD *)this + 31) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0xxxxxx_EtwEventWriteTransfer(
        a3,
        HIDWORD(a3),
        a4,
        HIDWORD(a4),
        a5,
        HIDWORD(a5),
        a6,
        HIDWORD(a6),
        a7,
        HIDWORD(a7),
        a8,
        HIDWORD(a8));
    HIDWORD(v19) = a1;
    v9 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 10) + 12);
    v8 = v9(v9, *((_DWORD *)this + 10), a3, HIDWORD(a3), a4, HIDWORD(a4));
    if ( !*((_DWORD *)this + 37) && a4 )
      *((_DWORD *)this + 37) = 1;
    if ( v8 >= 0 )
    {
      if ( *((_DWORD *)this + 14) )
      {
        v10 = *(int (__thiscall **)(_DWORD, _DWORD, __int64 *))(**((_DWORD **)this + 10) + 24);
        v8 = v10(v10, *((_DWORD *)this + 10), &v23);
        if ( v8 >= 0 )
        {
          v12 = HIDWORD(v23);
          v11 = v23 - *((_QWORD *)this + 26);
          v22 = HIDWORD(v11);
          if ( v11 > 0xFA )
          {
            LODWORD(v19) = 32;
            *((_DWORD *)this + 52) = v23;
            *((_DWORD *)this + 53) = v12;
            ProcessHeap = GetProcessHeap();
            v14 = HeapAlloc(ProcessHeap, 8u, v19);
            v15 = v14;
            if ( !v14 )
            {
              std::bad_alloc::bad_alloc((std::bad_alloc *)v21);
              _CxxThrowException(v17, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
            }
            *v14 = a5;
            v14[1] = a6;
            v14[2] = a7;
            HIDWORD(v18) = v14;
            LODWORD(v18) = 0;
            v14[3] = a8;
            if ( !PostMessageW(*((HWND *)this + 14), 0x8002u, v18, v20) )
              operator delete(v15);
            CProgressDialog::_UpdateItemName(this);
          }
        }
      }
    }
  }
  return v8;
}
