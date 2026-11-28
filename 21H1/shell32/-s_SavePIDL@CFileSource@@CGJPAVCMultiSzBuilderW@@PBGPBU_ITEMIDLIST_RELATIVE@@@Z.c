/*
 * XREFs of ?s_SavePIDL@CFileSource@@CGJPAVCMultiSzBuilderW@@PBGPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69CFABC3
 * Callers:
 *     ?Save@CFileSource@@QAEJPAUICachedPrivateProfile@@@Z @ 0x69CF9A33 (-Save@CFileSource@@QAEJPAUICachedPrivateProfile@@@Z.c)
 *     ?s_SaveChildPIDL@CFileSource@@CGJPAVCMultiSzBuilderW@@PBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x69CFAB71 (-s_SaveChildPIDL@CFileSource@@CGJPAVCMultiSzBuilderW@@PBU_ITEMIDLIST_RELATIVE@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _ILSaveToStream@8 @ 0x69AAB900 (_ILSaveToStream@8.c)
 *     ?Append@CMultiSzBuilderW@@QAEJPBG@Z @ 0x69B983EE (-Append@CMultiSzBuilderW@@QAEJPBG@Z.c)
 */

va_list __userpurge CFileSource::s_SavePIDL@<eax>(
        int a1@<edx>,
        CMultiSzBuilderW *a2@<ecx>,
        const ITEMIDLIST *pidl,
        const unsigned __int16 *a4,
        const struct _ITEMIDLIST_RELATIVE *a5)
{
  va_list v5; // edi
  signed int v6; // ebx
  unsigned __int16 *v7; // eax
  unsigned __int16 *v8; // esi
  HANDLE ProcessHeap; // eax
  PROPVARIANT propvar; // [esp+4h] [ebp-20h] BYREF
  CMultiSzBuilderW *v12; // [esp+14h] [ebp-10h]
  int v13; // [esp+18h] [ebp-Ch]
  LPSTREAM ppstm; // [esp+1Ch] [ebp-8h] BYREF
  BSTR pbstrOut; // [esp+20h] [ebp-4h] BYREF

  v13 = a1;
  v12 = a2;
  v5 = (va_list)CreateStreamOnHGlobal(0, 1, &ppstm);
  if ( (int)v5 >= 0 )
  {
    v5 = (va_list)ILSaveToStream(ppstm, pidl);
    if ( (int)v5 >= 0 )
    {
      propvar.vt = 66;
      propvar.lVal = (LONG)ppstm;
      v5 = (va_list)PropVariantToBSTR(&propvar, &pbstrOut);
      if ( (int)v5 >= 0 )
      {
        v6 = SysStringLen(pbstrOut) + 19;
        v7 = (unsigned __int16 *)operator new[](2 * v6);
        v8 = v7;
        if ( v7 )
        {
          v5 = (va_list)StringCchPrintfW(v5, v7, v6, L"%s=%s\n", v13, pbstrOut);
          if ( (int)v5 >= 0 )
            v5 = (va_list)CMultiSzBuilderW::Append(v12, v8);
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v8);
        }
        SysFreeString(pbstrOut);
      }
    }
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPSTREAM))ppstm->Release)(ppstm->Release, ppstm);
  }
  return v5;
}
