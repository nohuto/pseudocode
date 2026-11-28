/*
 * XREFs of ?FormatCallback@CUdfFormatter@@AAEEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69BFE319
 * Callers:
 *     ?s_FormatCallback@CUdfFormatter@@CGEW4_FMIFS_PACKET_TYPE@@KPAX@Z @ 0x69BFEC40 (-s_FormatCallback@CUdfFormatter@@CGEW4_FMIFS_PACKET_TYPE@@KPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __allmul @ 0x699A8030 (__allmul.c)
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?HandleFormatCallbackErrorPackets@CFormatEngine@@QAEHW4_FMIFS_PACKET_TYPE@@PAHPAI@Z @ 0x69A69663 (-HandleFormatCallbackErrorPackets@CFormatEngine@@QAEHW4_FMIFS_PACKET_TYPE@@PAHPAI@Z.c)
 *     ?HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QAEHPBG@Z @ 0x69A6972B (-HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QAEHPBG@Z.c)
 *     ?ShowFormatErrorMessage@CFormatEngine@@QAEXW4_FMIFS_PACKET_TYPE@@IPBG@Z @ 0x69A6A978 (-ShowFormatErrorMessage@CFormatEngine@@QAEXW4_FMIFS_PACKET_TYPE@@IPBG@Z.c)
 *     ?Show@CHardwareFailureDialog@@QAEHPAUHWND__@@I@Z @ 0x69BFE671 (-Show@CHardwareFailureDialog@@QAEHPAUHWND__@@I@Z.c)
 */

bool __thiscall CUdfFormatter::FormatCallback(_DWORD *this, int a2, int a3, unsigned int *a4)
{
  int v5; // ebx
  HANDLE ProcessHeap; // eax
  CHardwareFailureDialog *v7; // esi
  int v8; // eax
  const unsigned __int16 *v9; // ecx
  unsigned int v10; // edx
  _BYTE *v11; // esi
  void *v13; // ecx
  int v14; // [esp-8h] [ebp-34h]
  SIZE_T v15; // [esp-4h] [ebp-30h]
  _BYTE v16[12]; // [esp+Ch] [ebp-20h] BYREF
  unsigned int v17; // [esp+18h] [ebp-14h] BYREF
  unsigned int *v18; // [esp+1Ch] [ebp-10h]
  unsigned int v19; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v20; // [esp+24h] [ebp-8h] BYREF

  v18 = a4;
  v14 = this[3];
  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v14 + 52))(
         *(_DWORD *)(*(_DWORD *)v14 + 52),
         v14,
         &v20) >= 0
    && v20 == 3 )
  {
    *(_DWORD *)(this[2] + 72) = 1;
  }
  v5 = CFormatEngine::HandleFormatCallbackErrorPackets((_DWORD *)this[2], a2, &v17, (int *)&v19);
  if ( v5 )
  {
    if ( v17 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)this[3] + 40))(*(_DWORD *)(*(_DWORD *)this[3] + 40), this[3]);
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)this[3] + 24))(
        *(_DWORD *)(*(_DWORD *)this[3] + 24),
        this[3],
        8);
      if ( a2 == 31 )
      {
        LODWORD(v15) = 1;
        ProcessHeap = GetProcessHeap();
        v7 = (CHardwareFailureDialog *)HeapAlloc(ProcessHeap, 8u, v15);
        if ( !v7 )
        {
          std::bad_alloc::bad_alloc((std::bad_alloc *)v16);
          _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
        }
        this[1] = CHardwareFailureDialog::Show(v7, *(&CUdfFormatter::s_rghwndCurrentWindowForDrives + *this), v19) == 6;
        operator delete(v7);
      }
      else
      {
        CFormatEngine::ShowFormatErrorMessage(this[2], a2, v19, (const WCHAR *)0xC3C6);
      }
      (*(void (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)this[3] + 24))(
        *(_DWORD *)(*(_DWORD *)this[3] + 24),
        this[3],
        1);
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)this[3] + 44))(*(_DWORD *)(*(_DWORD *)this[3] + 44), this[3]);
    }
  }
  else
  {
    v8 = this[2];
    v9 = *(const unsigned __int16 **)(v8 + 640);
    v10 = *(_DWORD *)(v8 + 644);
    v19 = (unsigned int)v9;
    v17 = v10;
    if ( a2 )
    {
      if ( a2 == 11 )
      {
        v11 = v18;
        *(_DWORD *)(v8 + 68) = 0;
        *(_DWORD *)(this[2] + 76) = (unsigned __int8)*v11;
        if ( *v11 )
        {
          if ( !*(_DWORD *)(this[2] + 80) )
            (*(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD, int, _DWORD, unsigned int, unsigned int, unsigned int, unsigned int, int, _DWORD, int, _DWORD))(*(_DWORD *)this[3] + 28))(
              *(_DWORD *)(*(_DWORD *)this[3] + 28),
              this[3],
              100,
              0,
              100,
              0,
              v19,
              v17,
              v19,
              v17,
              1,
              0,
              1,
              0);
        }
        else
        {
          v5 = 1;
        }
      }
      else if ( a2 == 30 )
      {
        v5 = !CFormatEngine::HandleFormatCallbackLongTimeFormatPacket((HWND *)v8, v9);
      }
    }
    else
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, int, _DWORD, _DWORD, _DWORD, const unsigned __int16 *, unsigned int, _DWORD, _DWORD, int, _DWORD))(*(_DWORD *)this[3] + 28))(
        *(_DWORD *)(*(_DWORD *)this[3] + 28),
        this[3],
        *v18,
        0,
        100,
        0,
        *v18 * __PAIR64__(v10, (unsigned int)v9) / 0x64,
        (*v18 * __PAIR64__(v10, (unsigned int)v9) / 0x64) >> 32,
        v9,
        v10,
        0,
        0,
        1,
        0);
    }
  }
  return v5 == 0;
}
