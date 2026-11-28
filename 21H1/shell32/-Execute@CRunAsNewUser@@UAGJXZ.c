/*
 * XREFs of ?Execute@CRunAsNewUser@@UAGJXZ @ 0x69A1EC50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?_GetSelectedItem@CExecuteCommandBase@@IAEJKABU_GUID@@PAPAX@Z @ 0x69A1F0DB (-_GetSelectedItem@CExecuteCommandBase@@IAEJKABU_GUID@@PAPAX@Z.c)
 */

int __userpurge CRunAsNewUser::Execute@<eax>(const struct _GUID *a1@<ecx>, int a2@<esi>, unsigned __int16 **this)
{
  int SelectedItem; // edi
  HANDLE ProcessHeap; // eax
  char *v5; // eax
  char *v6; // esi
  signed int LastError; // eax
  bool v8; // sf
  void *v10; // ecx
  SIZE_T v11; // [esp-4h] [ebp-24h]
  unsigned int v12; // [esp+0h] [ebp-20h]
  unsigned int v13; // [esp+0h] [ebp-20h]
  const unsigned __int16 *v14; // [esp+4h] [ebp-1Ch]
  const unsigned __int16 *v15; // [esp+4h] [ebp-1Ch]
  _BYTE v16[12]; // [esp+8h] [ebp-18h] BYREF
  void *v17; // [esp+14h] [ebp-Ch] BYREF
  LPVOID pv; // [esp+18h] [ebp-8h] BYREF

  SelectedItem = CExecuteCommandBase::_GetSelectedItem((CExecuteCommandBase *)(this - 2), 0, a1, &v17);
  if ( SelectedItem >= 0 )
  {
    SelectedItem = (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, int))(*(_DWORD *)v17 + 20))(
                     *(_DWORD *)(*(_DWORD *)v17 + 20),
                     v17,
                     -2147319808,
                     &pv,
                     a2);
    if ( SelectedItem < 0 )
    {
LABEL_21:
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
      return SelectedItem;
    }
    LODWORD(v11) = 3200;
    ProcessHeap = GetProcessHeap();
    v5 = (char *)HeapAlloc(ProcessHeap, 8u, v11);
    v6 = v5;
    if ( !v5 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v16);
      _CxxThrowException(v10, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    SelectedItem = StringCchCopyW(260, v5 + 112, (unsigned __int16 *)pv, v12, v14);
    if ( SelectedItem >= 0 )
    {
      if ( ((_BYTE)this[4] & 4) != 0 )
        SelectedItem = StringCchCopyW(1024, v6 + 632, this[11], v13, v15);
      else
        *((_WORD *)v6 + 316) = 0;
      if ( SelectedItem >= 0 )
      {
        if ( *((char *)this + 16) >= 0 )
          *((_WORD *)v6 + 1340) = 0;
        else
          SelectedItem = StringCchCopyW(260, v6 + 2680, this[12], v13, v15);
        if ( SelectedItem >= 0 )
        {
          if ( SHCreateThread(CRunAsNewUser::s_RunAsThreadProc, v6, 0xCu, 0) )
          {
            SelectedItem = 0;
LABEL_20:
            CoTaskMemFree(pv);
            goto LABEL_21;
          }
          LastError = GetLastError();
          SelectedItem = LastError;
          v8 = LastError < 0;
          if ( LastError > 0 )
          {
            SelectedItem = (unsigned __int16)LastError | 0x80070000;
            v8 = 1;
          }
          if ( !v8 )
            SelectedItem = -2147467259;
        }
      }
    }
    operator delete(v6);
    goto LABEL_20;
  }
  return SelectedItem;
}
