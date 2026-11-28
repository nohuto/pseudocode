/*
 * XREFs of ?Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z @ 0x1803678F0
 * Callers:
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z @ 0x18036C278 (-_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@.c)
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x18036C5F4 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x18036C748 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800AAE10 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoplayHandlerList::Add(CAutoplayHandlerList *this, struct IAutoplayHandler *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  struct _DPA *v6; // rcx
  int v7; // r14d
  int v8; // esi
  PVOID Ptr; // rax
  PVOID v10; // r12
  int v11; // edx
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  int v14; // [rsp+28h] [rbp-28h] BYREF
  int v15; // [rsp+2Ch] [rbp-24h] BYREF
  FILETIME FileTime1; // [rsp+30h] [rbp-20h] BYREF
  FILETIME FileTime2; // [rsp+38h] [rbp-18h] BYREF

  v2 = *(_QWORD *)a2;
  FileTime1 = 0LL;
  (*(void (__fastcall **)(struct IAutoplayHandler *, FILETIME *))(v2 + 96))(a2, &FileTime1);
  v5 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
  if ( v5 >= 0 )
  {
    v6 = (struct _DPA *)*((_QWORD *)this + 2);
    if ( v6 )
      v7 = *(_DWORD *)v6;
    else
      v7 = 0;
    v8 = 0;
    if ( v7 <= 0 )
    {
LABEL_12:
      v11 = 0x7FFFFFFF;
    }
    else
    {
      while ( 1 )
      {
        Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 2), v8);
        v10 = Ptr;
        if ( Ptr )
        {
          (*(void (__fastcall **)(PVOID, LPVOID, int *))(*(_QWORD *)Ptr + 152LL))(Ptr, pv, &v14);
          (*(void (__fastcall **)(PVOID, struct IAutoplayHandler *, int *))(*(_QWORD *)v10 + 160LL))(v10, a2, &v15);
          if ( !v14 || v15 )
            goto LABEL_17;
          (*(void (__fastcall **)(PVOID, FILETIME *))(*(_QWORD *)v10 + 96LL))(v10, &FileTime2);
          if ( CompareFileTime(&FileTime1, &FileTime2) > 0 )
            break;
        }
        if ( ++v8 >= v7 )
        {
          v6 = (struct _DPA *)*((_QWORD *)this + 2);
          goto LABEL_12;
        }
      }
      v6 = (struct _DPA *)*((_QWORD *)this + 2);
      v11 = v8;
    }
    if ( DPA_InsertPtr(v6, v11, a2) == -1 )
    {
      v5 = -2147024882;
    }
    else
    {
      v5 = 0;
      (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)a2 + 8LL))(a2);
    }
LABEL_17:
    CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
