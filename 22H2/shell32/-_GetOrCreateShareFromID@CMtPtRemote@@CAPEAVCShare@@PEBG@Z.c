/*
 * XREFs of ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z @ 0x1804B8E2C
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1804B8FDC (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800C2F10 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CShare@@QEAA@XZ @ 0x1804B80D0 (--0CShare@@QEAA@XZ.c)
 *     ?Release@CShare@@QEAAKXZ @ 0x1804B88D8 (-Release@CShare@@QEAAKXZ.c)
 */

struct CShare *__fastcall CMtPtRemote::_GetOrCreateShareFromID(PCWSTR pszSrch)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rcx
  int *v4; // rdx
  __int64 v5; // rcx
  int v6; // esi
  int v7; // edi
  __int64 v8; // rax
  LPCWSTR *Ptr; // rax
  CShare *v10; // rbx
  CShare *v11; // rax
  PWSTR v12; // rax
  PWSTR v13; // rax
  __int64 v14; // rax
  __int64 v16; // rcx
  __int64 v17; // rax

  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(pszSrch);
  CCritSecDelayInitBase::Enter(v2 + 7);
  v4 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v3) + 232);
  if ( v4 )
    v6 = *v4;
  else
    v6 = 0;
  v7 = 0;
  if ( v6 <= 0 )
    goto LABEL_12;
  while ( 1 )
  {
    v8 = Global_WindowsStorage_Untyped_MountPoint(v5);
    Ptr = (LPCWSTR *)g_pfn_DPA_GetPtr(*(HDPA *)(v8 + 232), v7);
    v10 = (CShare *)Ptr;
    if ( Ptr )
      break;
LABEL_8:
    if ( ++v7 >= v6 )
      goto LABEL_11;
  }
  if ( lstrcmpiW(Ptr[20], pszSrch) )
  {
    v10 = 0LL;
    goto LABEL_8;
  }
  _InterlockedIncrement((volatile signed __int32 *)v10 + 46);
LABEL_11:
  if ( !v10 )
  {
LABEL_12:
    v11 = (CShare *)operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v11 )
      v10 = CShare::CShare(v11);
    else
      v10 = 0LL;
    if ( v10 )
    {
      v12 = StrDupW(pszSrch);
      *((_QWORD *)v10 + 20) = v12;
      if ( !v12 )
        goto LABEL_18;
      v13 = StrDupW(pszSrch);
      *((_QWORD *)v10 + 21) = v13;
      if ( !v13 )
        goto LABEL_18;
      while ( 1 )
      {
        v16 = *v13;
        if ( !(_WORD)v16 )
          break;
        if ( (_WORD)v16 == 92 )
          *v13 = 35;
        ++v13;
      }
      v17 = Global_WindowsStorage_Untyped_MountPoint(v16);
      if ( DPA_InsertPtr(*(HDPA *)(v17 + 232), 0x7FFFFFFF, v10) != -1 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v10 + 46);
      }
      else
      {
LABEL_18:
        CShare::Release(v10);
        v10 = 0LL;
      }
    }
  }
  v14 = Global_WindowsStorage_Untyped_MountPoint(v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 56));
  return v10;
}
