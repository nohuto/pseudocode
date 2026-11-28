/*
 * XREFs of ?_ReadProp@CFontPropertyStg@@AAEJPBUtagPROPSPEC@@PAUtagPROPVARIANT@@@Z @ 0x69A0CDD0
 * Callers:
 *     ?ReadMultiple@CFontPropertyStg@@UAGJKQBUtagPROPSPEC@@QAUtagPROPVARIANT@@@Z @ 0x69BBC300 (-ReadMultiple@CFontPropertyStg@@UAGJKQBUtagPROPSPEC@@QAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __userpurge CFontPropertyStg::_ReadProp@<eax>(
        CFontPropertyStg *this@<ecx>,
        int a2@<esi>,
        const struct tagPROPSPEC *a3,
        struct tagPROPVARIANT *a4)
{
  int result; // eax
  _DWORD *v5; // esi
  PROPID v6; // esi
  int v7; // edi
  int (__thiscall *v8)(int, ULONG *); // esi
  size_t v9; // [esp-8h] [ebp-2Ch]
  size_t v10; // [esp-8h] [ebp-2Ch]
  _DWORD Buf1[4]; // [esp+Ch] [ebp-18h] BYREF
  PROPID propid; // [esp+1Ch] [ebp-8h]

  *(_QWORD *)&a4->vt = 0LL;
  a4->hVal.QuadPart = 0LL;
  if ( !*(_DWORD *)(*((_DWORD *)this + 3) + 20) )
    return -2147467259;
  HIDWORD(v9) = a2;
  v5 = (_DWORD *)*((_DWORD *)this + 2);
  Buf1[0] = *v5++;
  Buf1[1] = *v5++;
  Buf1[2] = *v5;
  Buf1[3] = v5[1];
  propid = a3->propid;
  v6 = propid;
  a4->vt = 8;
  if ( v6 == 2 )
  {
    LODWORD(v9) = 16;
    if ( !memcmp(Buf1, &PKEY_Title, v9) )
    {
      result = (*(int (__thiscall **)(_DWORD, struct tagPROPVARIANT *))(**(_DWORD **)(*((_DWORD *)this + 3) + 20) + 8))(
                 *(_DWORD *)(*((_DWORD *)this + 3) + 20),
                 a4);
      goto LABEL_32;
    }
  }
  if ( v6 == 11 && (LODWORD(v9) = 16, !memcmp(Buf1, &PKEY_Copyright, v9)) )
  {
    v7 = *(_DWORD *)(*((_DWORD *)this + 3) + 20);
    v8 = *(int (__thiscall **)(int, ULONG *))(*(_DWORD *)v7 + 12);
  }
  else if ( v6 == 4 && (LODWORD(v9) = 16, !memcmp(Buf1, &PKEY_FileVersion, v9)) )
  {
    v7 = *(_DWORD *)(*((_DWORD *)this + 3) + 20);
    v8 = *(int (__thiscall **)(int, ULONG *))(*(_DWORD *)v7 + 16);
  }
  else
  {
    if ( v6 != 2 || (LODWORD(v9) = 16, memcmp(Buf1, PKEY_Fonts_FontEmbeddability, v9)) )
    {
      switch ( v6 )
      {
        case 4u:
          LODWORD(v9) = 16;
          if ( !memcmp(Buf1, &PKEY_Author, v9) )
          {
            v7 = *(_DWORD *)(*((_DWORD *)this + 3) + 20);
            v8 = *(int (__thiscall **)(int, ULONG *))(*(_DWORD *)v7 + 24);
            goto LABEL_29;
          }
          break;
        case 0xFu:
          LODWORD(v9) = 16;
          if ( !memcmp(Buf1, &PKEY_Company, v9) )
          {
            v7 = *(_DWORD *)(*((_DWORD *)this + 3) + 20);
            v8 = *(int (__thiscall **)(int, ULONG *))(*(_DWORD *)v7 + 28);
            goto LABEL_29;
          }
          break;
        case 3u:
          LODWORD(v9) = 16;
          if ( !memcmp(Buf1, &PKEY_FileDescription, v9) )
          {
            v7 = *(_DWORD *)(*((_DWORD *)this + 3) + 20);
            v8 = *(int (__thiscall **)(int, ULONG *))(*(_DWORD *)v7 + 32);
            goto LABEL_29;
          }
          LODWORD(v10) = 16;
          if ( !memcmp(Buf1, &PKEY_DRM_Description, v10) )
          {
            v7 = *(_DWORD *)(*((_DWORD *)this + 3) + 20);
            v8 = *(int (__thiscall **)(int, ULONG *))(*(_DWORD *)v7 + 36);
            goto LABEL_29;
          }
          break;
        case 9u:
          LODWORD(v9) = 16;
          if ( !memcmp(Buf1, &PKEY_Trademarks, v9) )
          {
            v7 = *(_DWORD *)(*((_DWORD *)this + 3) + 20);
            v8 = *(int (__thiscall **)(int, ULONG *))(*(_DWORD *)v7 + 40);
            goto LABEL_29;
          }
          break;
      }
      result = -2147467259;
      goto LABEL_32;
    }
    v7 = *(_DWORD *)(*((_DWORD *)this + 3) + 20);
    v8 = *(int (__thiscall **)(int, ULONG *))(*(_DWORD *)v7 + 20);
  }
LABEL_29:
  result = v8(v7, &a4->ulVal);
LABEL_32:
  if ( result )
    a4->vt = 0;
  return result;
}
