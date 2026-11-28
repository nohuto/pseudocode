/*
 * XREFs of ?Add@CAutoplayHandlerList@@UAGJPAUIAutoplayHandler@@@Z @ 0x69B4D830
 * Callers:
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@PBU_FILETIME@@@Z @ 0x69B51178 (-_AddAutorunHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@PBU_FILETIME@@@Z.c)
 *     ?_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z @ 0x69B513DB (-_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@KPBU_FILETIME@@@Z @ 0x69B51514 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@KPBU_FILETIME@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?InsertPtr@?$CDPA_Base@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QAEJHPAVCEnumExtract@@PAH@Z @ 0x69B4FE29 (-InsertPtr@-$CDPA_Base@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@QAEJHPAVCE.c)
 */

int __stdcall CAutoplayHandlerList::Add(CAutoplayHandlerList *this, struct IAutoplayHandler *p)
{
  int inserted; // ebx
  HDPA *v3; // esi
  struct _DPA *v4; // ecx
  int v5; // edx
  int v6; // eax
  PVOID Ptr; // eax
  int v8; // ecx
  INT_PTR v10; // [esp-4h] [ebp-40h]
  int v11; // [esp+Ch] [ebp-30h]
  void *v12; // [esp+10h] [ebp-2Ch]
  int i; // [esp+14h] [ebp-28h]
  LPVOID pv; // [esp+1Ch] [ebp-20h] BYREF
  FILETIME FileTime2; // [esp+20h] [ebp-1Ch] BYREF
  FILETIME FileTime1; // [esp+28h] [ebp-14h] BYREF
  int v17; // [esp+30h] [ebp-Ch] BYREF
  int v18; // [esp+34h] [ebp-8h] BYREF

  FileTime1.dwLowDateTime = 0;
  FileTime1.dwHighDateTime = 0;
  (*(void (__thiscall **)(_DWORD, struct IAutoplayHandler *, FILETIME *))(*(_DWORD *)p + 48))(
    *(_DWORD *)(*(_DWORD *)p + 48),
    p,
    &FileTime1);
  inserted = (*(int (__thiscall **)(_DWORD, struct IAutoplayHandler *, LPVOID *))(*(_DWORD *)p + 16))(
               *(_DWORD *)(*(_DWORD *)p + 16),
               p,
               &pv);
  if ( inserted >= 0 )
  {
    v3 = (HDPA *)((char *)this + 8);
    v4 = (struct _DPA *)*((_DWORD *)this + 2);
    if ( v4 )
      v5 = *(_DWORD *)v4;
    else
      v5 = 0;
    v6 = 0;
    v11 = v5;
    i = 0;
    if ( v5 > 0 )
    {
      while ( 1 )
      {
        LODWORD(v10) = v6;
        Ptr = g_pfn_DPA_GetPtr(*v3, v10);
        v12 = Ptr;
        if ( Ptr )
        {
          (*(void (__thiscall **)(_DWORD, PVOID, LPVOID, int *))(*(_DWORD *)Ptr + 76))(
            *(_DWORD *)(*(_DWORD *)Ptr + 76),
            Ptr,
            pv,
            &v18);
          (*(void (__thiscall **)(_DWORD, void *, struct IAutoplayHandler *, int *))(*(_DWORD *)v12 + 80))(
            *(_DWORD *)(*(_DWORD *)v12 + 80),
            v12,
            p,
            &v17);
          if ( !v18 || v17 )
            goto LABEL_18;
          (*(void (__thiscall **)(_DWORD, void *, FILETIME *))(*(_DWORD *)v12 + 48))(
            *(_DWORD *)(*(_DWORD *)v12 + 48),
            v12,
            &FileTime2);
          if ( CompareFileTime(&FileTime1, &FileTime2) > 0 )
          {
            inserted = CDPA_Base<CEnumExtract,CTContainer_PolicyUnOwned<CEnumExtract>>::InsertPtr(i, p, v8);
            if ( inserted >= 0 )
LABEL_16:
              (*(void (__thiscall **)(_DWORD, struct IAutoplayHandler *))(*(_DWORD *)p + 4))(
                *(_DWORD *)(*(_DWORD *)p + 4),
                p);
            goto LABEL_18;
          }
          v3 = (HDPA *)((char *)this + 8);
        }
        v6 = i + 1;
        i = v6;
        if ( v6 >= v11 )
        {
          v4 = *v3;
          break;
        }
      }
    }
    if ( DPA_InsertPtr(v4, 0x7FFFFFFF, p) != -1 )
    {
      inserted = 0;
      goto LABEL_16;
    }
    inserted = -2147024882;
LABEL_18:
    CoTaskMemFree(pv);
  }
  return inserted;
}
