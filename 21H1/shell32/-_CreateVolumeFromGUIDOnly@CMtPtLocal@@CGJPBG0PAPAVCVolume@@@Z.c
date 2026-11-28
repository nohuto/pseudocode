/*
 * XREFs of ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CGJPBG0PAPAVCVolume@@@Z @ 0x69B58253
 * Callers:
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CGJPBG0PAPAVCVolume@@@Z @ 0x69975B67 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CGJPBG0PAPAVCVolume@@@Z.c)
 * Callees:
 *     ??_GCVolume@@QAEPAXI@Z @ 0x69972077 (--_GCVolume@@QAEPAXI@Z.c)
 *     ?_InsertVolume@CMtPtLocal@@CGJPAVCVolume@@@Z @ 0x69976274 (-_InsertVolume@CMtPtLocal@@CGJPAVCVolume@@@Z.c)
 *     ??0CVolume@@QAE@XZ @ 0x69976367 (--0CVolume@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __userpurge CMtPtLocal::_CreateVolumeFromGUIDOnly@<eax>(
        const WCHAR *a1@<ecx>,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct CVolume **a4)
{
  CVolume *v4; // esi
  int inserted; // edi
  CVolume *v6; // eax
  PWSTR v7; // eax
  unsigned int v8; // ecx

  v4 = 0;
  inserted = -2147024882;
  *(_DWORD *)a2 = 0;
  v6 = (CVolume *)operator new(0xA4u);
  if ( v6 )
    v4 = CVolume::CVolume(v6);
  if ( v4 )
  {
    *(_DWORD *)v4 = 1;
    v7 = StrDupW(a1);
    *((_DWORD *)v4 + 1) = v7;
    if ( v7 && (inserted = CMtPtLocal::_InsertVolume((int)v4), inserted >= 0) )
      *(_DWORD *)a2 = v4;
    else
      CVolume::`scalar deleting destructor'(v4, v8);
  }
  return inserted;
}
