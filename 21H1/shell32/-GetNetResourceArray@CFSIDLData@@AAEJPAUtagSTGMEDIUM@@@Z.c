/*
 * XREFs of ?GetNetResourceArray@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z @ 0x69AC7702
 * Callers:
 *     ?GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC6EA0 (-GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     ?QueryGetData@CFSIDLData@@UAGJPAUtagFORMATETC@@@Z @ 0x69AC7C80 (-QueryGetData@CFSIDLData@@UAGJPAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69A5C894 (-Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?FreeVariantArray@@YGXPAPAUtagVARIANT@@I@Z @ 0x69AC6E34 (-FreeVariantArray@@YGXPAPAUtagVARIANT@@I@Z.c)
 *     ?PropVariantArrayFromDataObject@@YGJPAUIDataObject@@ABU_tagpropertykey@@PAPAUtagVARIANT@@PAI@Z @ 0x69AC7B00 (-PropVariantArrayFromDataObject@@YGJPAUIDataObject@@ABU_tagpropertykey@@PAPAUtagVARIANT@@PAI@Z.c)
 */

int __userpurge CFSIDLData::GetNetResourceArray@<eax>(void **a1@<ebx>, unsigned int a2@<esi>, struct tagSTGMEDIUM *a3)
{
  int v4; // edi
  unsigned int Data1; // ebx
  int v6; // edi
  unsigned int v7; // ecx
  DWORD v8; // edx
  int v9; // esi
  __int16 *v10; // ecx
  __int16 v11; // ax
  int v12; // ecx
  int v13; // edi
  __int16 *v14; // ecx
  _WORD *v15; // esi
  __int16 v16; // ax
  int v17; // ecx
  unsigned int v18; // esi
  HBITMAP v19; // eax
  HBITMAP v20; // esi
  unsigned int v21; // edx
  DWORD v22; // ecx
  HBITMAP v23; // ebx
  _DWORD *v24; // eax
  const wchar_t *v25; // ecx
  _DWORD *v26; // edi
  _DWORD *v27; // esi
  int v28; // edx
  unsigned int v29; // eax
  const wchar_t *v30; // ecx
  int v31; // edx
  unsigned int *v34; // [esp-8h] [ebp-34h]
  unsigned int *v35; // [esp-8h] [ebp-34h]
  unsigned int v37; // [esp-4h] [ebp-30h]
  unsigned int v38; // [esp-4h] [ebp-30h]
  struct tagVARIANT **v39; // [esp+0h] [ebp-2Ch]
  unsigned int *v40; // [esp+4h] [ebp-28h]
  int v41; // [esp+4h] [ebp-28h]
  _DWORD *v42; // [esp+8h] [ebp-24h]
  struct _tagpropertykey v43; // [esp+Ch] [ebp-20h] BYREF
  unsigned int v44; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v45; // [esp+24h] [ebp-8h] BYREF
  unsigned __int16 v46[2]; // [esp+28h] [ebp-4h] BYREF

  v4 = PropVariantArrayFromDataObject((struct IDataObject *)&v43.pid, &v43, v39, v40);
  if ( v4 >= 0 )
  {
    Data1 = v43.fmtid.Data1;
    if ( a3 )
    {
      v44 = 0;
      v6 = 0;
      *(_DWORD *)v46 = 0;
      if ( v43.fmtid.Data1 )
      {
        v7 = v43.fmtid.Data1;
        v8 = v43.pid + 8;
        v45 = v43.fmtid.Data1;
        do
        {
          if ( *(_WORD *)(v8 - 8) == 8209 )
          {
            v9 = *(_DWORD *)(*(_DWORD *)v8 + 12);
            if ( v9 )
            {
              v10 = *(__int16 **)(v9 + 28);
              if ( v10 )
              {
                *(_DWORD *)&v43.fmtid.Data2 = v10 + 1;
                do
                  v11 = *v10++;
                while ( v11 != (_WORD)v44 );
                v12 = ((int)v10 - *(_DWORD *)&v43.fmtid.Data2) >> 1;
              }
              else
              {
                v12 = 0;
              }
              v13 = v12 + v6;
              v14 = *(__int16 **)(v9 + 20);
              if ( v14 )
              {
                v15 = v14 + 1;
                do
                  v16 = *v14++;
                while ( v16 != (_WORD)v44 );
                v17 = v14 - v15;
              }
              else
              {
                v17 = 0;
              }
              v6 = v17 + 2 + v13;
              v7 = v45;
            }
          }
          v8 += 16;
          v45 = --v7;
        }
        while ( v7 );
        *(_DWORD *)v46 = v6;
      }
      v18 = 32 * (v43.fmtid.Data1 - 1) + 36;
      v4 = CTGlobalAllocPolicy::Alloc(64, (void *)(v18 + 2 * v6), &v44, a2, a1);
      v41 = v4;
      if ( v4 >= 0 )
      {
        v19 = (HBITMAP)v44;
        *(_DWORD *)v44 = Data1;
        v45 = (unsigned int)v19 + v18;
        if ( Data1 )
        {
          v20 = v19 + 6;
          v21 = Data1;
          *(_DWORD *)v43.fmtid.Data4 = v19 + 6;
          v22 = v43.pid + 8;
          *(_DWORD *)&v43.fmtid.Data2 = Data1;
          v23 = v19;
          *(_DWORD *)&v43.fmtid.Data4[4] = v43.pid + 8;
          do
          {
            if ( *(_WORD *)(v22 - 8) == 8209 )
            {
              v24 = *(_DWORD **)(*(_DWORD *)v22 + 12);
              v42 = v24;
              if ( v24 )
              {
                v25 = (const wchar_t *)v45;
                v26 = v20 - 5;
                v27 = v24;
                v28 = *(_DWORD *)v46;
                v29 = v45 - (_DWORD)v23;
                *v26 = *v27++;
                *++v26 = *v27++;
                *++v26 = *v27;
                v26[1] = v27[1];
                v20 = *(HBITMAP *)v43.fmtid.Data4;
                **(_DWORD **)v43.fmtid.Data4 = v29;
                StringCchCopyExW(v28, v25, (unsigned __int16 *)v42[5], &v45, v46, (size_t *)0x100, v34, v37);
                v45 += 2;
                v30 = (const wchar_t *)v45;
                v31 = *(_DWORD *)v46 - 1;
                *((_DWORD *)v20 + 2) = v45 - (_DWORD)v23;
                *(_DWORD *)v46 = v31;
                StringCchCopyExW(v31, v30, (unsigned __int16 *)v42[7], &v45, v46, (size_t *)0x100, v35, v38);
                v45 += 2;
                --*(_DWORD *)v46;
                v22 = *(_DWORD *)&v43.fmtid.Data4[4];
                v21 = *(_DWORD *)&v43.fmtid.Data2;
                *((_DWORD *)v20 - 1) = 0;
                *((_DWORD *)v20 + 1) = 0;
              }
            }
            v22 += 16;
            v20 += 8;
            --v21;
            *(_DWORD *)&v43.fmtid.Data4[4] = v22;
            *(_DWORD *)v43.fmtid.Data4 = v20;
            *(_DWORD *)&v43.fmtid.Data2 = v21;
          }
          while ( v21 );
          Data1 = v43.fmtid.Data1;
          v19 = (HBITMAP)v44;
          v4 = v41;
        }
        a3->tymed = 1;
        a3->hBitmap = v19;
      }
    }
    FreeVariantArray((void **)&v43.pid, Data1);
  }
  return v4;
}
